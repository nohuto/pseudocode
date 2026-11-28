/*
 * XREFs of Ipv6pRemoveRDNSSEntryUnderLock @ 0x14009E7F8
 * Callers:
 *     Ipv6pRouterDnsTimeout @ 0x14004454C (Ipv6pRouterDnsTimeout.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x14009D0CC (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pUpdateRDNSS @ 0x14009DFBC (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUninitializeRouterContext @ 0x14012C1B0 (Ipv6pUninitializeRouterContext.c)
 * Callees:
 *     TtStopTimer @ 0x140047574 (TtStopTimer.c)
 */

void __fastcall Ipv6pRemoveRDNSSEntryUnderLock(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rdx
  __int64 v4; // rcx
  __int64 **v5; // rax

  --*(_BYTE *)(a1 + 320);
  v3 = a2 + 3;
  if ( (__int64 *)*v3 != v3 )
    TtStopTimer(*(_QWORD *)(a1 + 360), v3);
  v4 = *a2;
  if ( *(__int64 **)(*a2 + 8) != a2 || (v5 = (__int64 **)a2[1], *v5 != a2) )
    __fastfail(3u);
  *v5 = (__int64 *)v4;
  *(_QWORD *)(v4 + 8) = v5;
  ExFreePoolWithTag(a2, 0x6F725049u);
}
