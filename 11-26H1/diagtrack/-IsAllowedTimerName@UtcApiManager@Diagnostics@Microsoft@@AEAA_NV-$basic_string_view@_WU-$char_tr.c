/*
 * XREFs of ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18028F480
 * Callers:
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180280950 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x18028EE50 (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURA.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1802957A0 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

char __fastcall Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName(__int64 a1, __int128 *a2)
{
  char v3; // bl
  __int128 v5; // [rsp+20h] [rbp-20h] BYREF
  __int128 v6; // [rsp+30h] [rbp-10h] BYREF

  v5 = *(_OWORD *)&off_1803AAFC0;
  v6 = *a2;
  v3 = 0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v5) )
    return 1;
  v6 = *(_OWORD *)&off_1803AAFA0;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v6) )
    return 1;
  v6 = *(_OWORD *)&off_1803AAFB0;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v6) )
    return 1;
  return v3;
}
