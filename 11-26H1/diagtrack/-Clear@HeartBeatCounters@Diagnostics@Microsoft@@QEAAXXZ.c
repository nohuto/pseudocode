/*
 * XREFs of ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002D734
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002BF3C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1803159F4 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::Clear(Microsoft::Diagnostics::HeartBeatCounters *this)
{
  _QWORD *v2; // rax

  memset_0(this, 0, 0xD0uLL);
  v2 = (_QWORD *)((char *)this + 208);
  *((_QWORD *)this + 28) = 0LL;
  if ( *((_QWORD *)this + 29) > 7uLL )
    v2 = (_QWORD *)*v2;
  *(_WORD *)v2 = 0;
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear((char *)this + 240);
}
