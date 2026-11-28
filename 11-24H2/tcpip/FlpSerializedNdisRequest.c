/*
 * XREFs of FlpSerializedNdisRequest @ 0x140100BA4
 * Callers:
 *     FlStatus @ 0x1400D7590 (FlStatus.c)
 *     FlSetInterface @ 0x14019A770 (FlSetInterface.c)
 *     FlUnbindAdapter @ 0x14019A9E0 (FlUnbindAdapter.c)
 * Callees:
 *     FlpSerializedNdisRequestUnderLock @ 0x140100C38 (FlpSerializedNdisRequestUnderLock.c)
 */

__int64 __fastcall FlpSerializedNdisRequest(PVOID Context, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  struct _NDIS_RW_LOCK_EX *v7; // rcx
  unsigned int v8; // ebx
  __int64 LockState; // [rsp+50h] [rbp+18h] BYREF

  LockState = a3;
  LOWORD(LockState) = 0;
  v7 = (struct _NDIS_RW_LOCK_EX *)*((_QWORD *)Context + 5);
  BYTE2(LockState) = 0;
  NdisAcquireRWLockWrite(v7, (PLOCK_STATE_EX)&LockState, 0);
  v8 = FlpSerializedNdisRequestUnderLock(Context, a5, a6);
  NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)Context + 5), (PLOCK_STATE_EX)&LockState);
  return v8;
}
