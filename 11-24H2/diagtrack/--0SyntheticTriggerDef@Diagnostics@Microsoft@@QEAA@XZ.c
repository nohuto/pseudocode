/*
 * XREFs of ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802DBF9C
 * Callers:
 *     ??$_Construct_in_place@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSyntheticTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1802B99A0 (--$_Construct_in_place@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSyntheticTrig.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BAB9C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x18010C3E0 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 */

Microsoft::Diagnostics::SyntheticTriggerDef *__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef(
        Microsoft::Diagnostics::SyntheticTriggerDef *this)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&qword_180472AD8);
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((__int64)this, (__int64)&v3, 2);
  *(_QWORD *)this = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *((_WORD *)this + 28) = 0;
  *((_OWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_WORD *)this + 32) = 0;
  return this;
}
