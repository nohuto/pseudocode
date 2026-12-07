/*
 * XREFs of NtResetWriteWatch
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiGetVadMandatoryPageSize
 *     MiMoveDirtyBitsToPfns
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVad
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

NTSTATUS NtResetWriteWatch(HANDLE ProcessHandle, PVOID BaseAddress, SIZE_T RegionSize)
{
  struct _KTHREAD *CurrentThread; // r9
  char *v7; // r12
  _KPROCESS *Process; // rsi
  void *v9; // r14
  int v10; // ebx
  struct _LIST_ENTRY *v11; // rax
  ULONG_PTR v12; // rsi
  NTSTATUS v13; // edi
  unsigned __int64 VadMandatoryPageSize; // rax
  NTSTATUS result; // eax
  __int64 v16; // rax
  ULONG_PTR BugCheckParameter1; // [rsp+40h] [rbp-78h] BYREF
  _OWORD v18[3]; // [rsp+48h] [rbp-70h] BYREF

  BugCheckParameter1 = 0LL;
  memset(v18, 0, sizeof(v18));
  if ( (unsigned __int64)BaseAddress > 0x7FFFFFFEFFFFLL )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( 0x7FFFFFFF0000LL - (__int64)BaseAddress < RegionSize || !RegionSize )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  CurrentThread = KeGetCurrentThread();
  v7 = (char *)BaseAddress + RegionSize - 1;
  Process = CurrentThread->ApcState.Process;
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    v9 = CurrentThread->ApcState.Process;
    v10 = 0;
  }
  else
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ProcessHandle,
               8,
               (__int64)PsProcessType,
               CurrentThread->PreviousMode,
               'wWmM',
               &BugCheckParameter1,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    v9 = (void *)BugCheckParameter1;
    v10 = 0;
    if ( Process != (_KPROCESS *)BugCheckParameter1 )
    {
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v18);
      v10 = 1;
    }
  }
  v11 = MiObtainReferencedVadEx((unsigned __int64)BaseAddress, 0, (int *)&BugCheckParameter1);
  v12 = (ULONG_PTR)v11;
  if ( !v11 )
  {
    v13 = STATUS_INVALID_PARAMETER_1;
    goto LABEL_13;
  }
  if ( ((__int64)v11[3].Flink & 0x600000) == 0x600000
    && (unsigned __int64)v7 <= (((HIDWORD(v11[1].Blink) | ((unsigned __int64)BYTE1(v11[2].Flink) << 32)) << 12) | 0xFFF) )
  {
    VadMandatoryPageSize = MiGetVadMandatoryPageSize((__int64)v11);
    if ( VadMandatoryPageSize <= 1 )
    {
LABEL_11:
      MiMoveDirtyBitsToPfns((unsigned __int64)BaseAddress, (unsigned __int64)v7, v12, 1);
      v13 = 0;
      goto LABEL_12;
    }
    v16 = (VadMandatoryPageSize << 12) - 1;
    if ( (v16 & (unsigned __int64)BaseAddress) == 0 )
    {
      if ( (v16 & RegionSize) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER_3;
        goto LABEL_12;
      }
      goto LABEL_11;
    }
  }
  v13 = STATUS_INVALID_PARAMETER_1;
LABEL_12:
  MiUnlockAndDereferenceVad(v12);
LABEL_13:
  if ( v10 )
  {
    KiUnstackDetachProcess((__int64)v18, 0);
  }
  if ( ProcessHandle != (HANDLE)-1LL )
  {
    ObfDereferenceObjectWithTag(v9, 'wWmM');
  }
  return v13;
}
