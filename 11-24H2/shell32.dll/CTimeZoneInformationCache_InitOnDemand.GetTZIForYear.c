/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z
 * Callers:
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z
 * Callees:
 *     ?_EnsureCache@CTimeZoneInformationCache_InitOnDemand@@AEAAHXZ
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z
 */

struct _TIME_ZONE_INFORMATION *__fastcall CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
        CTimeZoneInformationCache_InitOnDemand *this,
        __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  if ( !(unsigned int)CTimeZoneInformationCache_InitOnDemand::_EnsureCache(this)
    || !(unsigned int)CTimeZoneInformationCache::GetTZIForYear((RTL_SRWLOCK *)g_tziCache, a2, a3) )
  {
    return 0LL;
  }
  return a3;
}
