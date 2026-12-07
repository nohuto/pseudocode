/*
 * XREFs of ?_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTimeZoneInformationCache::_CacheNotExpired(CTimeZoneInformationCache *this)
{
  int v1; // ebx

  v1 = *((_DWORD *)this + 770);
  return GetTickCount() - v1 < 0x3E8;
}
