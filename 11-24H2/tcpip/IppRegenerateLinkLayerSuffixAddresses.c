/*
 * XREFs of IppRegenerateLinkLayerSuffixAddresses @ 0x140103BF4
 * Callers:
 *     IpFlcUpdateInterface @ 0x14009C3F0 (IpFlcUpdateInterface.c)
 *     IppUpdateInterface @ 0x140103838 (IppUpdateInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E170 (IppEnumerateAdaptiveTableEntry.c)
 *     IppStartRouterDiscovery @ 0x140098B50 (IppStartRouterDiscovery.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D3EC (IppRemoveLocalAddressUnderLock.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall IppRegenerateLinkLayerSuffixAddresses(__int64 a1)
{
  PVOID **v1; // rsi
  char v3; // di
  PVOID *i; // rax
  int v5; // ecx
  int v6; // eax
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (PVOID **)(a1 + 592);
  v3 = 0;
  memset(v7, 0, sizeof(v7));
  for ( i = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)v7);
        i;
        i = IppEnumerateAdaptiveTableEntry(v1, (ULONG *)v7) )
  {
    v5 = *((_DWORD *)i - 3);
    if ( (v5 & 0xF) == 4 )
    {
      if ( (v5 & 0xF0) == 0x20 )
        v3 = 1;
      IppRemoveLocalAddressUnderLock((__int64)(i - 9), 0);
    }
  }
  v6 = *(_DWORD *)(a1 + 528);
  if ( v6 == 2 || v6 == 1 && v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 104LL))(a1, 0LL);
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
