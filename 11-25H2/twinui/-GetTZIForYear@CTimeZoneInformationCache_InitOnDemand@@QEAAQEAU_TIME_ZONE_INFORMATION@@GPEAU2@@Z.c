/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x180373724
 * Callers:
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x180373884 (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x180373540 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

struct _TIME_ZONE_INFORMATION *__fastcall CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
        CTimeZoneInformationCache_InitOnDemand *this,
        unsigned __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  void *v5; // rax
  signed __int64 v6; // rbx

  if ( !g_tziCache )
  {
    v5 = operator new(0xC18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = (signed __int64)v5;
    if ( v5 )
    {
      memset_0(v5, 0, 0xC00uLL);
      *(_QWORD *)(v6 + 3072) = 0LL;
      *(_DWORD *)(v6 + 3080) = 0;
      *(_DWORD *)(v6 + 3084) = 0;
      *(_DWORD *)(v6 + 3088) = 0;
      *(_DWORD *)(v6 + 3092) = 0;
    }
    else
    {
      v6 = 0LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_tziCache, v6, 0LL) )
      operator delete((void *)v6);
  }
  if ( !g_tziCache || !(unsigned int)CTimeZoneInformationCache::GetTZIForYear((RTL_SRWLOCK *)g_tziCache, a2, a3) )
    return 0LL;
  return a3;
}
