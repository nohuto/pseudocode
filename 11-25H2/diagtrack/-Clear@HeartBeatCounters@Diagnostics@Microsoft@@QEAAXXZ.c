/*
 * XREFs of ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x180195C2C
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FAB8C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1802F39A4 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::Clear(Microsoft::Diagnostics::HeartBeatCounters *this)
{
  memset_0(this, 0, 0xD0uLL);
  std::wstring::_Eos((__int64)this + 208);
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear((__int64)this + 240);
}
