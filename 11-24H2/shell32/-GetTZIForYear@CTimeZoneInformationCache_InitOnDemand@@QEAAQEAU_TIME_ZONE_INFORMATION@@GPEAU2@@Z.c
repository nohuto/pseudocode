/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x180250F14
 * Callers:
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x180235114 (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 * Callees:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x180250D30 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 *     ?_EnsureCache@CTimeZoneInformationCache_InitOnDemand@@AEAAHXZ @ 0x180256A18 (-_EnsureCache@CTimeZoneInformationCache_InitOnDemand@@AEAAHXZ.c)
 */

struct _TIME_ZONE_INFORMATION *__fastcall CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
        CTimeZoneInformationCache_InitOnDemand *this,
        unsigned __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  if ( !(unsigned int)CTimeZoneInformationCache_InitOnDemand::_EnsureCache(this)
    || !(unsigned int)CTimeZoneInformationCache::GetTZIForYear((RTL_SRWLOCK *)g_tziCache, a2, a3) )
  {
    return 0LL;
  }
  return a3;
}
