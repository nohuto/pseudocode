/*
 * XREFs of NtAdjustPrivilegesToken
 * Callers:
 *     RtlpSysVolTakeOwnership
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     SeCaptureLuidAndAttributesArray
 *     SepAdjustPrivileges
 *     SeReleaseLuidAndAttributesArray
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall NtAdjustPrivilegesToken(
        HANDLE TokenHandle,
        BOOLEAN DisableAllPrivileges,
        PTOKEN_PRIVILEGES NewState,
        ULONG BufferLength,
        PTOKEN_PRIVILEGES PreviousState,
        PULONG ReturnLength)
{
  char PreviousMode; // r14
  __int64 v11; // rsi
  PTOKEN_PRIVILEGES v12; // rbx
  NTSTATUS result; // eax
  int v14; // edi
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE *v16; // rsi
  unsigned int *v17; // r12
  _QWORD *v18; // rdi
  ULONG v19; // eax
  signed __int32 v20[8]; // [rsp+0h] [rbp-B8h] BYREF
  PVOID *Object; // [rsp+20h] [rbp-98h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-90h]
  __int64 v23; // [rsp+30h] [rbp-88h]
  char v24; // [rsp+50h] [rbp-68h]
  ULONG PrivilegeCount; // [rsp+54h] [rbp-64h]
  ULONG v26; // [rsp+58h] [rbp-60h] BYREF
  PVOID v27; // [rsp+60h] [rbp-58h] BYREF
  ULONG v28; // [rsp+68h] [rbp-50h] BYREF
  PVOID P; // [rsp+70h] [rbp-48h] BYREF
  NTSTATUS v30; // [rsp+78h] [rbp-40h]
  _DWORD v31[5]; // [rsp+7Ch] [rbp-3Ch] BYREF
  char v32; // [rsp+C8h] [rbp+10h] BYREF

  PrivilegeCount = 0;
  P = 0LL;
  v31[0] = 0;
  v26 = 0;
  v28 = 0;
  v32 = 0;
  if ( !DisableAllPrivileges && !NewState )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v24 = PreviousMode;
  if ( PreviousMode )
  {
    if ( DisableAllPrivileges )
    {
      v11 = 0x7FFFFFFF0000LL;
    }
    else
    {
      if ( ((unsigned __int8)NewState & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v11 = 0x7FFFFFFF0000LL;
      PrivilegeCount = NewState->PrivilegeCount;
      v31[1] = 12 * (PrivilegeCount - 1) + 16;
    }
    v12 = PreviousState;
    if ( PreviousState )
    {
      ProbeForWrite(PreviousState, BufferLength, 4u);
      if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
      {
        v11 = (__int64)ReturnLength;
      }
      *(_DWORD *)v11 = *(_DWORD *)v11;
    }
LABEL_13:
    if ( !DisableAllPrivileges )
    {
      result = SeCaptureLuidAndAttributesArray(
                 NewState->Privileges,
                 PrivilegeCount,
                 PreviousMode,
                 *(__int64 *)&BufferLength,
                 (int)Object,
                 (int)HandleInformation,
                 v23,
                 &P,
                 v31);
      v30 = result;
      if ( result < 0 )
      {
        return result;
      }
    }
    goto LABEL_15;
  }
  v12 = PreviousState;
  if ( !DisableAllPrivileges )
  {
    PrivilegeCount = NewState->PrivilegeCount;
    goto LABEL_13;
  }
LABEL_15:
  v27 = 0LL;
  v14 = ObReferenceObjectByHandle(
          TokenHandle,
          v12 != 0LL ? 40 : 32,
          (POBJECT_TYPE)SeTokenObjectType,
          PreviousMode,
          &v27,
          0LL);
  if ( v14 < 0 )
  {
    if ( P )
    {
      SeReleaseLuidAndAttributesArray(P, PreviousMode);
    }
    return v14;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v16 = (PERESOURCE *)v27;
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)v27 + 6), 1u);
    _InterlockedOr(v20, 0);
    v17 = (unsigned int *)P;
    v18 = v27;
    SepAdjustPrivileges(
      (__int64)v27,
      0,
      DisableAllPrivileges,
      PrivilegeCount,
      (unsigned int *)P,
      (__int64)v12,
      (int *)&v26,
      &v28,
      &v32);
    if ( v12 && (*ReturnLength = v26, v26 > BufferLength) )
    {
      _InterlockedOr(v20, 0);
      ExReleaseResourceLite(v16[6]);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v27);
      if ( P )
      {
        SeReleaseLuidAndAttributesArray(P, PreviousMode);
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
    else
    {
      v30 = SepAdjustPrivileges(
              (__int64)v18,
              1u,
              DisableAllPrivileges,
              PrivilegeCount,
              v17,
              (__int64)v12,
              (int *)&v26,
              &v28,
              &v32);
      if ( v12 )
      {
        v19 = v28;
        v12->PrivilegeCount = v28;
        if ( !v19 )
        {
          v12->Privileges[0].Luid = 0LL;
          v12->Privileges[0].Attributes = 0;
        }
      }
      if ( v32 )
      {
        v18[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
      }
      _InterlockedOr(v20, 0);
      ExReleaseResourceLite(v16[6]);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v27);
      if ( P )
      {
        if ( (unsigned __int8)PreviousMode <= 1u )
        {
          ExFreePoolWithTag(P, 0);
        }
      }
      return v30;
    }
  }
}
