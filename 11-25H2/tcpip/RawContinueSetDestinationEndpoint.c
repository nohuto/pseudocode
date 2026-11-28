/*
 * XREFs of RawContinueSetDestinationEndpoint @ 0x140159300
 * Callers:
 *     RawSetDestinationEndpoint @ 0x14015968C (RawSetDestinationEndpoint.c)
 * Callees:
 *     InetLeavePathAf @ 0x140014C20 (InetLeavePathAf.c)
 *     InetDereferenceLocalAddressAf @ 0x14008F2B0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 */

__int64 __fastcall RawContinueSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  _DWORD *v9; // rbp
  _QWORD *v10; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock(a1, &LockHandle);
  v9 = (_DWORD *)_InterlockedExchange64((volatile __int64 *)(a1 + 208), a2);
  v10 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(a1 + 216), a3);
  if ( a4 && a4 != *(_QWORD *)(a1 + 112) )
    a4 = _InterlockedExchange64((volatile __int64 *)(a1 + 112), a4);
  *(_DWORD *)(a1 + 24) ^= ((unsigned __int8)*(_DWORD *)(a1 + 24) ^ (unsigned __int8)(a5 << 6)) & 0x40;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    InetLeavePathAf((__int64)v10, v9);
    if ( v10 != *(_QWORD **)(a1 + 120) )
      InetDereferenceAf(v10);
  }
  if ( a4 )
    InetDereferenceLocalAddressAf(*(_QWORD *)(a1 + 120), a4);
  return 0LL;
}
