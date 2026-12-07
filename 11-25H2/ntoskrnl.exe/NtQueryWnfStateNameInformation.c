/*
 * XREFs of NtQueryWnfStateNameInformation
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExpCaptureWnfStateName
 *     ExpWnfCaptureScopeInstanceId
 *     ExpWnfCheckCallerAccess
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfLookupNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfReleaseCapturedScopeInstanceId
 *     ExpWnfResolveScopeInstance
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     ProbeForWrite
 */

NTSTATUS NtQueryWnfStateNameInformation(
        PCWNF_STATE_NAME StateName,
        WNF_STATE_NAME_INFORMATION NameInfoClass,
        PCSID ExplicitScope,
        PVOID Buffer,
        ULONG BufferLength)
{
  _DWORD *v5; // rsi
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r15
  NTSTATUS v10; // edi
  __int64 v11; // r8
  unsigned __int64 v12; // rbx
  int v13; // esi
  int v14; // r13d
  ACCESS_MASK v15; // r12d
  __int64 v16; // r8
  PEPROCESS Process; // rdx
  struct _KTHREAD *v18; // rax
  int v19; // eax
  void *Ptr; // rcx
  unsigned int v22; // [rsp+3Ch] [rbp-8Ch]
  int v23; // [rsp+40h] [rbp-88h]
  _EX_RUNDOWN_REF *v24; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v25; // [rsp+50h] [rbp-78h] BYREF
  int v26; // [rsp+58h] [rbp-70h]
  int v27[2]; // [rsp+60h] [rbp-68h] BYREF
  PVOID P; // [rsp+68h] [rbp-60h] BYREF
  PSID Sid[4]; // [rsp+70h] [rbp-58h] BYREF
  __int128 v30; // [rsp+90h] [rbp-38h] BYREF

  v5 = Buffer;
  v25 = 0LL;
  Sid[0] = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  P = 0LL;
  *(_QWORD *)v27 = 0LL;
  v24 = 0LL;
  v22 = 0;
  v30 = 0LL;
  v10 = ExpCaptureWnfStateName((__int64 *)StateName, &v25, PreviousMode);
  if ( v10 >= 0 )
  {
    v12 = v25;
    v26 = (v25 >> 4) & 3;
    v22 = (v25 >> 6) & 0xF;
    LOBYTE(v11) = PreviousMode;
    v10 = ExpWnfCaptureScopeInstanceId(v22, ExplicitScope, v11, (__int64)Sid, (__int64)&v30);
    if ( v10 >= 0 )
    {
      if ( NameInfoClass && (unsigned int)(NameInfoClass - 1) >= 2 )
      {
        v10 = STATUS_INVALID_INFO_CLASS;
        goto LABEL_47;
      }
      if ( BufferLength < 4 )
      {
        v10 = STATUS_INVALID_PARAMETER;
        goto LABEL_47;
      }
      if ( PreviousMode )
      {
        ProbeForWrite(v5, BufferLength, 4u);
      }
      v13 = 1;
      if ( NameInfoClass )
      {
        v23 = 0;
      }
      else
      {
        v23 = 1;
        if ( ExplicitScope )
        {
          v10 = STATUS_INVALID_PARAMETER;
LABEL_46:
          v5 = Buffer;
          goto LABEL_47;
        }
      }
      if ( PreviousMode && NameInfoClass )
      {
        v14 = 0;
        if ( ExplicitScope )
        {
          v10 = ExpWnfCheckCrossScopeAccess(v12);
          if ( v10 < 0 )
          {
            goto LABEL_46;
          }
        }
      }
      else
      {
        v14 = 1;
      }
      v15 = 0;
      if ( !v14 && (unsigned int)(NameInfoClass - 1) <= 1 )
      {
        v15 = 2;
      }
      v16 = 0LL;
      if ( PreviousMode )
      {
        v18 = KeGetCurrentThread();
        Process = v18->ApcState.Process;
        v12 = v25;
        if ( !v23 )
        {
          v16 = (__int64)v18;
        }
      }
      else
      {
        Process = PsInitialSystemProcess;
      }
      v10 = ExpWnfResolveScopeInstance((_EX_RUNDOWN_REF **)v27, (__int64)Process, v16, v22, (__int64 *)Sid[0]);
      if ( v10 < 0 )
      {
        goto LABEL_46;
      }
      v19 = ExpWnfLookupNameInstance(*(__int64 *)v27, v12, &v24);
      v10 = v19;
      if ( v19 != -1073741772 || v26 == 3 )
      {
        if ( v19 < 0 )
        {
          goto LABEL_46;
        }
        if ( !v14 )
        {
          Ptr = v24[9].Ptr;
LABEL_36:
          v10 = ExpWnfCheckCallerAccess(Ptr, v15);
          if ( v10 < 0 )
          {
            goto LABEL_46;
          }
        }
      }
      else
      {
        v10 = ExpWnfLookupPermanentName(v12, (PSECURITY_DESCRIPTOR **)&P);
        if ( v10 < 0 )
        {
          goto LABEL_46;
        }
        if ( !v14 )
        {
          Ptr = (void *)*((_QWORD *)P + 2);
          goto LABEL_36;
        }
      }
      if ( NameInfoClass )
      {
        if ( NameInfoClass == WnfInfoSubscribersPresent )
        {
          if ( v24 && LODWORD(v24[20].Count) )
          {
            goto LABEL_45;
          }
        }
        else if ( !v24 || !HIDWORD(v24[20].Ptr) )
        {
          goto LABEL_45;
        }
        v13 = 0;
      }
LABEL_45:
      *(_DWORD *)Buffer = v13;
      v10 = 0;
      v5 = Buffer;
    }
  }
LABEL_47:
  if ( v10 == STATUS_OBJECT_NAME_NOT_FOUND && NameInfoClass == WnfInfoStateNameExist )
  {
    *v5 = 0;
    v10 = 0;
  }
  if ( v24 )
  {
    ExReleaseRundownProtection_0(v24 + 1);
  }
  if ( *(_QWORD *)v27 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)v27 + 8LL));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  KeLeaveCriticalRegion();
  ExpWnfReleaseCapturedScopeInstanceId(v22, (PVOID *)&v30, PreviousMode);
  return v10;
}
