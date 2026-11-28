/*
 * XREFs of ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801003FC
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801002EC (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSyntheticTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802E5B50 (--$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSynthetic.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x180100D08 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 */

Microsoft::Diagnostics::SyntheticTriggerDef *__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef(
        Microsoft::Diagnostics::SyntheticTriggerDef *this,
        __int64 a2,
        __int64 a3)
{
  __int64 *v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = &qword_180487B78;
  if ( (unsigned __int64)qword_180487B90 > 7 )
    v4 = (__int64 *)qword_180487B78;
  v6[0] = v4;
  v6[1] = qword_180487B88;
  LOBYTE(a3) = 2;
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(this, v6, a3);
  *(_QWORD *)this = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *((_WORD *)this + 28) = 0;
  std::wstring::wstring((_QWORD *)this + 8);
  return this;
}
