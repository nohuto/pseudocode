/*
 * XREFs of IppRemoveLocalAddressUnderLock
 * Callers:
 *     IppCommitSetAllLocalAddressParameters
 *     IppDadComplete
 *     IppDadFailed
 *     IppDeleteBroadcastAddressForRoute
 *     IppHandleAddressLifetimeTimeout
 *     IppRegenerateLinkLayerSuffixAddresses
 *     IppStopLinkLocalAddressConfiguration
 *     IppUnAddressInterfaceUnderLock
 * Callees:
 *     _guard_dispatch_icall
 *     IppDeleteAdaptiveTableEntry
 *     IppDeleteAutoConfiguredRoutesForAddress
 *     IppGetAddressSet
 *     IppInvalidateDestinationCache
 *     IppNotifyAddressChange
 *     IppRestartLinkLocalAddressConfiguration
 *     IppRundownAddressPrimitive
 *     IppScheduleActiveReferenceProcessing
 *     IppTraceAddressDeletedEvent
 *     TtStopTimer
 */

void __fastcall IppRemoveLocalAddressUnderLock(__int64 a1, char a2)
{
  __int64 *v2; // rsi
  int v4; // ebx
  __int64 v6; // rbp
  __int64 AddressSet; // rax
  void (__fastcall *v8)(_QWORD, _QWORD); // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  _QWORD *v13; // rdx
  _QWORD *v14; // rdx
  bool v15; // zf

  v2 = *(__int64 **)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*v2 + 40);
  AddressSet = IppGetAddressSet((__int64)v2, v4);
  IppDeleteAdaptiveTableEntry(AddressSet, (_QWORD *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  if ( v4 != 1 )
  {
    goto LABEL_2;
  }
  v12 = *(_DWORD *)(a1 + 104);
  if ( v12 >= 3 )
  {
    v15 = (*((_DWORD *)v2 + 146))-- == 1;
    goto LABEL_15;
  }
  if ( *(_BYTE *)(a1 + 60) == 36 && v12 == 1 )
  {
    v15 = *((_DWORD *)v2 + 146) == 0;
LABEL_15:
    if ( v15 )
    {
      IppRestartLinkLocalAddressConfiguration((__int64)v2);
    }
  }
  v13 = (_QWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (_QWORD *)*v13 != v13 )
  {
    TtStopTimer(v2[87], (__int64)v13);
    *(_WORD *)(a1 + 136) = 0;
  }
  v14 = (_QWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 140) = 0;
  if ( (_QWORD *)*v14 != v14 )
  {
    TtStopTimer(v2[88], (__int64)v14);
  }
  *(_QWORD *)(a1 + 172) = 0LL;
  IppNotifyAddressChange(a1, 2, 1);
  IppScheduleActiveReferenceProcessing((__int64)v2, a1, 1, 12, 1);
LABEL_2:
  v8 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 136);
  if ( v8 )
  {
    v8(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  }
  IppTraceAddressDeletedEvent((__int64)v2, a1);
  LOBYTE(v9) = a2;
  IppDeleteAutoConfiguredRoutesForAddress(a1, v9);
  IppRundownAddressPrimitive(a1);
  IppInvalidateDestinationCache(*v2, v10, v11);
}
