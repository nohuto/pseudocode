/*
 * XREFs of ?GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18001F984
 * Callers:
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001FCAC (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002BF10 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(_OWORD *a1)
{
  _OWORD *result; // rax

  result = a1;
  *a1 = *(_OWORD *)&off_180382198;
  return result;
}
