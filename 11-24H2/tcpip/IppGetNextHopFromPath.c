/*
 * XREFs of IppGetNextHopFromPath @ 0x140021800
 * Callers:
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     IppRateLimitIcmp @ 0x140021EF0 (IppRateLimitIcmp.c)
 *     IpNlpGetNextHopFromPath @ 0x140023540 (IpNlpGetNextHopFromPath.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7B4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     Ipv4pHandleEchoRequest @ 0x1400DB574 (Ipv4pHandleEchoRequest.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DF304 (IppProcessPhysicalInterfaceRequest.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14011D440 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppRedirectPath @ 0x1401255BC (IppRedirectPath.c)
 *     IppInspectBuildHeaders @ 0x14017AA40 (IppInspectBuildHeaders.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019193C (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNextHopFromPath(_QWORD *a1)
{
  __int64 v2; // rdi
  KIRQL v3; // r14
  unsigned int LockArray_high; // ebp
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rbx
  signed __int64 v7; // rdx
  __int64 v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = **(_QWORD **)(*a1 + 8LL) + 832LL;
  v3 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = (volatile signed __int32 *)(v2 + (((LockArray_high & *(_DWORD *)(v2 + 8)) + 1LL) << 6));
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v5);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v2) )
  {
    _InterlockedDecrement(v5);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
    _InterlockedIncrement(v5);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = a1[24];
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      v9 = *(_QWORD *)(v6 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v9
                                        + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 96), 2uLL) + 2;
      if ( v7 - 2 < 1 )
        __fastfail(0xEu);
      if ( (v7 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v7 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 8) + 316LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 344LL) + 88LL));
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v2 + 8)) + 1LL) << 6) + v2));
  KeLowerIrql(v3);
  return v6;
}
