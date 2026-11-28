/*
 * XREFs of IppDadFailed @ 0x14017CE44
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D6560 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     TtStopTimer @ 0x1400474D4 (TtStopTimer.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x140096318 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x14009737C (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x140097D3C (IppNotifyAddressChange.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x140099C40 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppUnAddressInterfaceUnderLock @ 0x14009B628 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x14009BAA4 (IppResetAllMulticastGroups.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D3EC (IppRemoveLocalAddressUnderLock.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppCreateLocalTemporaryAddress @ 0x1400DD5FC (IppCreateLocalTemporaryAddress.c)
 *     IppTraceDadStateChangeEvent @ 0x1400F81C0 (IppTraceDadStateChangeEvent.c)
 *     IppRandomizeIdentifier @ 0x140120370 (IppRandomizeIdentifier.c)
 *     IppNotifyLinkLocalAddressChange @ 0x140123AEC (IppNotifyLinkLocalAddressChange.c)
 *     IppRandomIdentifiersSupported @ 0x140141A58 (IppRandomIdentifiersSupported.c)
 *     McTemplateK0qqqbr2_EtwWriteTransfer @ 0x14017D6E8 (McTemplateK0qqqbr2_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

int *__fastcall IppDadFailed(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rsi
  int *result; // rax
  unsigned int v7; // ebp
  int v8; // eax
  __int64 v9; // rdx
  int v10; // r8d
  int v11; // r8d
  __int64 v12; // r9
  __int64 *v13; // rdx
  __int64 *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // ecx
  __int64 v19; // rdx
  __int64 *v20; // rcx
  int (__fastcall *v21)(__int64 *, _QWORD, __int64, _QWORD, int, int, __int64, __int64 **); // r10
  _QWORD *v22; // rdx
  __int64 v23; // r8
  int v24; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+28h] [rbp-50h]
  __int64 *v26; // [rsp+80h] [rbp+8h] BYREF
  __int64 *v27; // [rsp+90h] [rbp+18h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v5 = *(_QWORD *)(*v2 + 40);
  v26 = 0LL;
  result = (int *)IppScheduleActiveReferenceProcessing((__int64)v2, a1, 1, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) == 0 )
    return result;
  ++*((_DWORD *)v2 + 122);
  v7 = *(_DWORD *)(a1 + 168) + 1;
  if ( *(int *)(a1 + 104) >= 3 )
  {
    v8 = *((_DWORD *)v2 + 146) - 1;
    *((_DWORD *)v2 + 146) = v8;
    if ( *(_BYTE *)(a1 + 60) != 36 && !v8 )
      IppRestartLinkLocalAddressConfiguration((__int64)v2);
    IppDeleteAutoConfiguredRoutesForAddress(a1, 0);
    IppInvalidateDestinationCache(*v2, v9, v10);
  }
  IppTraceDadStateChangeEvent(a1, *(_DWORD *)(a1 + 104), 2, a2);
  v13 = (__int64 *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 2;
  *(_WORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  if ( (__int64 *)*v13 != v13 )
    TtStopTimer(v2[87], v13);
  v14 = (__int64 *)(a1 + 144);
  if ( (__int64 *)*v14 != v14 )
    TtStopTimer(v2[88], v14);
  if ( *(_BYTE *)(a1 + 60) != 36 )
  {
    if ( (*(_DWORD *)(a1 + 60) & 0xF0) != 0x40 )
      return (int *)IppNotifyAddressChange(a1, 0, 3);
    v18 = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
    if ( v18 == 5 )
    {
      v19 = *(_QWORD *)(a1 + 192);
      if ( *((_DWORD *)v2 + 122) >= *(_DWORD *)(v5 + 19828) )
      {
        if ( (int *)v5 == &Ipv4Global )
        {
          if ( (byte_1402339CE & 1) != 0 )
            McTemplateK0qqqbr2_EtwWriteTransfer(5, v19, v11, *((_DWORD *)v2 + 2), ***(_DWORD ***)(v19 + 16), 0, 0LL);
        }
        else if ( (byte_1402339CE & 1) != 0 )
        {
          McTemplateK0qqqbr2_EtwWriteTransfer(
            **(_QWORD **)(v19 + 16),
            v19,
            v11,
            *((_DWORD *)v2 + 2),
            0,
            16,
            **(_QWORD **)(v19 + 16));
        }
        return (int *)IppRemoveLocalAddressUnderLock(a1, 0);
      }
      *((_DWORD *)v2 + 141) = 0;
      if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), (__int64)v2, (_DWORD *)v19, v12, &v26) < 0 )
        return (int *)IppRemoveLocalAddressUnderLock(a1, 0);
      v20 = v26;
    }
    else
    {
      if ( v18 != 4 )
        return (int *)IppRemoveLocalAddressUnderLock(a1, 0);
      if ( !*(_QWORD *)(v5 + 144) )
        return (int *)IppRemoveLocalAddressUnderLock(a1, 0);
      if ( !IppRandomIdentifiersSupported(v5, (__int64)v2) )
        return (int *)IppRemoveLocalAddressUnderLock(a1, 0);
      if ( v7 >= *(_DWORD *)(v5 + 19768) )
        return (int *)IppRemoveLocalAddressUnderLock(a1, 0);
      v22 = *(_QWORD **)(a1 + 16);
      v23 = *(unsigned int *)(a1 + 188);
      v25 = *(_DWORD *)(a1 + 176);
      v24 = *(_DWORD *)(a1 + 172);
      v27 = 0LL;
      if ( v21(v2, *v22, v23, v7, v24, v25, a1 + 204, &v27) < 0 )
        return (int *)IppRemoveLocalAddressUnderLock(a1, 0);
      v20 = v27;
    }
    IppDereferenceLocalAddress((__int64)v20);
    return (int *)IppRemoveLocalAddressUnderLock(a1, 0);
  }
  if ( IppRandomIdentifiersSupported(v5, (__int64)v2)
    && ((__int64 *)v5 == &Ipv6Global || IppRandomizeIdentifier((__int64)v2))
    && v7 < *(_DWORD *)(v5 + 19768) )
  {
    IppRemoveLocalAddressUnderLock(a1, 0);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v5 + 104))(v2, v7);
    result = &Ipv4Global;
    if ( (int *)v5 == &Ipv4Global )
      return (int *)IppNotifyLinkLocalAddressChange((__int64)v2);
  }
  else
  {
    result = &Ipv4Global;
    if ( (int *)v5 != &Ipv4Global )
    {
      *(_BYTE *)(*(_QWORD *)(a1 + 8) + 392LL) |= 1u;
      IppResetAllMulticastGroups(*(_QWORD **)(a1 + 8));
      return IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8), v15, v16, v17);
    }
  }
  return result;
}
