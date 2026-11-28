/*
 * XREFs of ??4?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18018ED00
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FABAC (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800FB288 (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     ??4?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18018ED38 (--4-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::operator=(_DWORD *a1, _DWORD *a2)
{
  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  std::vector<std::pair<std::wstring,unsigned long>>::operator=(a1 + 4, a2 + 4);
  return a1;
}
