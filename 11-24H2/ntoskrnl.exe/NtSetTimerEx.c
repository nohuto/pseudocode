/*
 * XREFs of NtSetTimerEx
 * Callers:
 *     <none>
 * Callees:
 *     ExpSetTimerObject
 *     ExpSetTimerObject2
 *     ExRaiseDatatypeMisalignment
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 */

NTSTATUS NtSetTimerEx(
        HANDLE TimerHandle,
        TIMER_SET_INFORMATION_CLASS TimerSetInformationClass,
        PVOID TimerSetInformation,
        ULONG TimerSetInformationLength)
{
  __int128 *v4; // rbx
  KPROCESSOR_MODE PreviousMode; // si
  __int64 v7; // rcx
  _BYTE *v8; // r14
  unsigned int v9; // r13d
  __int64 v10; // r15
  __int64 v11; // r12
  int v12; // edi
  struct _OBJECT_TYPE *v13; // rax
  int v14; // eax
  NTSTATUS result; // eax
  char v16; // [rsp+50h] [rbp-68h] BYREF
  int v17; // [rsp+54h] [rbp-64h]
  PVOID P; // [rsp+58h] [rbp-60h] BYREF
  PVOID Object; // [rsp+60h] [rbp-58h] BYREF
  __int128 v20; // [rsp+68h] [rbp-50h] BYREF
  __int128 v21; // [rsp+78h] [rbp-40h]
  __int128 v22; // [rsp+88h] [rbp-30h]

  v4 = (__int128 *)TimerSetInformation;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v16 = 0;
  P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && TimerSetInformationLength && ((unsigned __int8)TimerSetInformation & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( TimerSetInformationClass )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( TimerSetInformationLength != 48 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( PreviousMode )
  {
    v20 = *(_OWORD *)TimerSetInformation;
    v21 = *((_OWORD *)TimerSetInformation + 1);
    v22 = *((_OWORD *)TimerSetInformation + 2);
    v4 = &v20;
  }
  if ( *((_DWORD *)v4 + 8) > 0x7FFFFFFFu )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v7 = *((_QWORD *)v4 + 3);
  if ( !v7 || (result = PoCaptureReasonContext(v7, PreviousMode, 0LL, 0, (bool *)&v16, (__int64 *)&P), result >= 0) )
  {
    v8 = (_BYTE *)*((_QWORD *)v4 + 5);
    v9 = *((_DWORD *)v4 + 9);
    v17 = *((_DWORD *)v4 + 8);
    v10 = *((_QWORD *)v4 + 2);
    v11 = *((_QWORD *)v4 + 1);
    Object = 0LL;
    v12 = ObReferenceObjectByHandle(TimerHandle, 2u, 0LL, PreviousMode, &Object, 0LL);
    if ( v12 < 0 )
    {
LABEL_16:
      if ( v12 >= 0 && v12 != 1073741861 )
      {
        return v12;
      }
      goto LABEL_33;
    }
    v13 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*((char *)Object - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)Object - 48) >> 8)];
    if ( v13 == ExpIRTimerObjectType )
    {
      if ( !v11 && !v10 && !P && !v9 && !v8 )
      {
        v14 = ExpSetTimerObject2((ULONG_PTR)Object, (__int64 *)v4, 10000LL * (unsigned int)v17, 0LL);
        goto LABEL_15;
      }
      ObfDereferenceObjectWithTag(Object, 'tlfD');
      v12 = -1073741811;
    }
    else
    {
      if ( v13 == ExTimerObjectType )
      {
        v14 = ExpSetTimerObject((ULONG_PTR)Object, PreviousMode, (__int64 *)v4, v11, v10, (__int64)P, v16, v17, v9, v8);
LABEL_15:
        v12 = v14;
        goto LABEL_16;
      }
      ObfDereferenceObjectWithTag(Object, 'tlfD');
      v12 = -1073741788;
    }
LABEL_33:
    if ( P )
    {
      PoDestroyReasonContext(P);
    }
    return v12;
  }
  return result;
}
