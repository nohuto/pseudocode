/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x14009D7AC
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x14004BBB4 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadComplete @ 0x1400974F4 (IppDadComplete.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x140098E60 (IppStopLinkLocalAddressConfiguration.c)
 *     IppUnAddressInterfaceUnderLock @ 0x14009B9E8 (IppUnAddressInterfaceUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1400D3F70 (IppCommitSetAllLocalAddressParameters.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x140103E94 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x14011B7F4 (IppDeleteBroadcastAddressForRoute.c)
 *     IppDadFailed @ 0x14017CC34 (IppDadFailed.c)
 * Callees:
 *     TtStopTimer @ 0x140047574 (TtStopTimer.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1400966D8 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x14009773C (IppScheduleActiveReferenceProcessing.c)
 *     IppGetAddressSet @ 0x140097D50 (IppGetAddressSet.c)
 *     IppNotifyAddressChange @ 0x140098100 (IppNotifyAddressChange.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x14009A000 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppTraceAddressDeletedEvent @ 0x14009D918 (IppTraceAddressDeletedEvent.c)
 *     IppRundownAddressPrimitive @ 0x14009DB44 (IppRundownAddressPrimitive.c)
 *     IppInvalidateDestinationCache @ 0x1400D50E8 (IppInvalidateDestinationCache.c)
 *     IppDeleteAdaptiveTableEntry @ 0x140141184 (IppDeleteAdaptiveTableEntry.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppRemoveLocalAddressUnderLock(__int64 a1, char a2)
{
  _QWORD *v2; // rsi
  int v4; // ebx
  __int64 v6; // rbp
  __int64 AddressSet; // rax
  void (__fastcall *v8)(_QWORD, _QWORD); // rax
  int v10; // eax
  __int64 *v11; // rdx
  __int64 *v12; // rdx
  bool v13; // zf

  v2 = *(_QWORD **)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*v2 + 40LL);
  AddressSet = IppGetAddressSet((__int64)v2, v4);
  IppDeleteAdaptiveTableEntry(AddressSet);
  *(_WORD *)(a1 + 56) |= 0x20u;
  if ( v4 != 1 )
    goto LABEL_2;
  v10 = *(_DWORD *)(a1 + 104);
  if ( v10 >= 3 )
  {
    v13 = (*((_DWORD *)v2 + 146))-- == 1;
    goto LABEL_15;
  }
  if ( *(_BYTE *)(a1 + 60) == 36 && v10 == 1 )
  {
    v13 = *((_DWORD *)v2 + 146) == 0;
LABEL_15:
    if ( v13 )
      IppRestartLinkLocalAddressConfiguration((__int64)v2);
  }
  v11 = (__int64 *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (__int64 *)*v11 != v11 )
  {
    TtStopTimer(v2[87], v11);
    *(_WORD *)(a1 + 136) = 0;
  }
  v12 = (__int64 *)(a1 + 144);
  *(_DWORD *)(a1 + 140) = 0;
  if ( (__int64 *)*v12 != v12 )
    TtStopTimer(v2[88], v12);
  *(_QWORD *)(a1 + 172) = 0LL;
  IppNotifyAddressChange(a1, 2, 1);
  IppScheduleActiveReferenceProcessing((__int64)v2, a1, 1, 12, 1);
LABEL_2:
  v8 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 136);
  if ( v8 )
    v8(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  IppTraceAddressDeletedEvent(v2, a1);
  IppDeleteAutoConfiguredRoutesForAddress(a1, a2);
  IppRundownAddressPrimitive(a1);
  return IppInvalidateDestinationCache(*v2);
}
