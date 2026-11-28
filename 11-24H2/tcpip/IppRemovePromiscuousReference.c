/*
 * XREFs of IppRemovePromiscuousReference @ 0x1401131C0
 * Callers:
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     IppUninitializeSessionState @ 0x14008DE40 (IppUninitializeSessionState.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     IppNotifyInterfaceChange @ 0x1401403EC (IppNotifyInterfaceChange.c)
 *     IppUpdateFlPacketFilter @ 0x1401786F8 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemovePromiscuousReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int updated; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  updated = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 416), 0xFFFFFFFF) == 1 )
    IppNotifyInterfaceChange(a1, 0, 0, 0, 26);
  if ( a2 == 1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(a1 + 376, &LockHandle);
    if ( (*(_DWORD *)(a1 + 420))-- == 1 )
      updated = IppUpdateFlPacketFilter(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return updated;
}
