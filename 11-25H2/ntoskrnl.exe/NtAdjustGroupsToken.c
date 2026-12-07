/*
 * XREFs of NtAdjustGroupsToken
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     SeCaptureSidAndAttributesArray
 *     SepAdjustGroups
 *     SeReleaseLuidAndAttributesArray
 */

NTSTATUS __stdcall NtAdjustGroupsToken(
        HANDLE TokenHandle,
        BOOLEAN ResetToDefault,
        PTOKEN_GROUPS NewState,
        ULONG BufferLength,
        PTOKEN_GROUPS PreviousState,
        PULONG ReturnLength)
{
  char *v9; // r12
  char PreviousMode; // di
  __int64 v11; // rsi
  PTOKEN_GROUPS v12; // rbx
  NTSTATUS result; // eax
  int v14; // esi
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE *v16; // rsi
  __int64 v17; // r13
  _QWORD *v18; // r14
  int v19; // eax
  signed __int32 v20[8]; // [rsp+0h] [rbp-A8h] BYREF
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-80h]
  PSID DestinationSid; // [rsp+30h] [rbp-78h]
  char v23; // [rsp+50h] [rbp-58h]
  __int64 v24; // [rsp+54h] [rbp-54h] BYREF
  NTSTATUS v25; // [rsp+5Ch] [rbp-4Ch]
  int GroupCount; // [rsp+60h] [rbp-48h]
  unsigned int v27; // [rsp+64h] [rbp-44h] BYREF
  PVOID Object; // [rsp+68h] [rbp-40h] BYREF
  __int64 v29; // [rsp+70h] [rbp-38h] BYREF
  __int64 v30; // [rsp+B8h] [rbp+10h] BYREF
  ULONG v31; // [rsp+C8h] [rbp+20h]

  v31 = BufferLength;
  GroupCount = 0;
  v29 = 0LL;
  v27 = 0;
  v24 = 0LL;
  LOBYTE(v30) = 0;
  v9 = 0LL;
  if ( !ResetToDefault && !NewState )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v23 = PreviousMode;
  if ( PreviousMode )
  {
    if ( ResetToDefault )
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
  }
  else
  {
    v12 = PreviousState;
  }
  if ( ResetToDefault
    || (GroupCount = NewState->GroupCount,
        result = SeCaptureSidAndAttributesArray(
                   (char *)NewState->Groups,
                   GroupCount,
                   PreviousMode,
                   0LL,
                   0,
                   (__int64)HandleInformation,
                   (__int64)DestinationSid,
                   (PVOID *)&v29,
                   &v27),
        v25 = result,
        result >= 0) )
  {
    Object = 0LL;
    v14 = ObReferenceObjectByHandle(
            TokenHandle,
            v12 != 0LL ? 72 : 64,
            (POBJECT_TYPE)SeTokenObjectType,
            PreviousMode,
            &Object,
            0LL);
    if ( v14 < 0 )
    {
      if ( v29 )
      {
        SeReleaseLuidAndAttributesArray((void *)v29, PreviousMode);
      }
      return v14;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v16 = (PERESOURCE *)Object;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Object + 6), 1u);
      _InterlockedOr(v20, 0);
      v17 = v29;
      v18 = Object;
      v19 = SepAdjustGroups(
              (__int64)Object,
              0,
              ResetToDefault,
              GroupCount,
              v29,
              (__int64)v12,
              0LL,
              &v24,
              (_DWORD *)&v24 + 1,
              (char *)&v30);
      v25 = v19;
      if ( v12 )
      {
        *ReturnLength = v24;
      }
      if ( v19 < 0 )
      {
        goto LABEL_24;
      }
      if ( !v12 )
      {
LABEL_20:
        v25 = SepAdjustGroups(
                (__int64)v18,
                1,
                ResetToDefault,
                GroupCount,
                v17,
                (__int64)v12,
                v9,
                &v24,
                (_DWORD *)&v24 + 1,
                (char *)&v30);
        if ( v12 )
        {
          v12->GroupCount = HIDWORD(v24);
        }
        if ( (_BYTE)v30 )
        {
          v18[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
        }
LABEL_24:
        _InterlockedOr(v20, 0);
        ExReleaseResourceLite(v16[6]);
        KeLeaveCriticalRegion();
        ObfDereferenceObject(Object);
        if ( v29 )
        {
          SeReleaseLuidAndAttributesArray((void *)v29, PreviousMode);
        }
        return v25;
      }
      if ( (unsigned int)v24 <= v31 )
      {
        v9 = (char *)(((unsigned __int64)&v12->Groups[0].Sid + (unsigned int)(16 * HIDWORD(v24)) + 3) & 0xFFFFFFFFFFFFFFFCuLL);
        goto LABEL_20;
      }
      _InterlockedOr(v20, 0);
      ExReleaseResourceLite(v16[6]);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(Object);
      if ( v29 )
      {
        SeReleaseLuidAndAttributesArray((void *)v29, PreviousMode);
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
  }
  return result;
}
