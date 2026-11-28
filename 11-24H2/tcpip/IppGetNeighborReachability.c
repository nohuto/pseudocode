/*
 * XREFs of IppGetNeighborReachability @ 0x140014940
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x140076FB4 (IppFindAlternateRoutesForPathAtDpc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNeighborReachability(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_QWORD *)(v1 + 8);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 304));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 296)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 304));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 296), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 304));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( *(_DWORD *)(v1 + 96) == 1 )
    result = 2 - (unsigned int)(*(_BYTE *)(a1 + 80) != 0);
  else
    result = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 304));
  return result;
}
