/*
 * XREFs of Ipv6pRemovePref64EntryUnderLock @ 0x140196254
 * Callers:
 *     Ipv6pUninitializeRouterContext @ 0x14012BF10 (Ipv6pUninitializeRouterContext.c)
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401962BC (Ipv6pResetAutoConfiguredPref64Settings.c)
 *     Ipv6pRouterPref64Timeout @ 0x14019658C (Ipv6pRouterPref64Timeout.c)
 *     Ipv6pUpdatePref64 @ 0x140197140 (Ipv6pUpdatePref64.c)
 * Callees:
 *     TtStopTimer @ 0x1400474D4 (TtStopTimer.c)
 */

void __fastcall Ipv6pRemovePref64EntryUnderLock(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rdx
  __int64 v4; // rcx
  __int64 **v5; // rax

  --*(_BYTE *)(a1 + 368);
  v3 = a2 + 3;
  if ( (__int64 *)*v3 != v3 )
    TtStopTimer(*(_QWORD *)(a1 + 392), v3);
  v4 = *a2;
  if ( *(__int64 **)(*a2 + 8) != a2 || (v5 = (__int64 **)a2[1], *v5 != a2) )
    __fastfail(3u);
  *v5 = (__int64 *)v4;
  *(_QWORD *)(v4 + 8) = v5;
  ExFreePoolWithTag(a2, 0x6F725049u);
}
