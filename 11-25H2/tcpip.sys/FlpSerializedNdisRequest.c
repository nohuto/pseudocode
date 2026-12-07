/*
 * XREFs of FlpSerializedNdisRequest
 * Callers:
 *     FlSetInterface
 *     FlStatus
 *     FlUnbindAdapter
 * Callees:
 *     FlpSerializedNdisRequestUnderLock
 */

__int64 __fastcall FlpSerializedNdisRequest(PVOID Context, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _NDIS_RW_LOCK_EX *v8; // rcx
  __int64 LockState; // [rsp+50h] [rbp+18h] BYREF

  LockState = a3;
  LOWORD(LockState) = 0;
  v8 = (_NDIS_RW_LOCK_EX *)*((_QWORD *)Context + 5);
  BYTE2(LockState) = 0;
  NdisAcquireRWLockWrite(v8, (PLOCK_STATE_EX)&LockState, 0);
  LODWORD(a4) = FlpSerializedNdisRequestUnderLock((PEX_RUNDOWN_REF_CACHE_AWARE *)Context, a2, 0LL, a4, a5, a6);
  NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)Context + 5), (PLOCK_STATE_EX)&LockState);
  return (unsigned int)a4;
}
