/*
 * XREFs of ??0TargetingRule@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1802BC04C
 * Callers:
 *     ??$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x1802BB614 (--$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UTargetingRule@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

Microsoft::Diagnostics::TargetingRule *__fastcall Microsoft::Diagnostics::TargetingRule::TargetingRule(
        Microsoft::Diagnostics::TargetingRule *this,
        const struct Microsoft::Diagnostics::TargetingRule *a2)
{
  *(_BYTE *)this = *(_BYTE *)a2;
  std::wstring::wstring((__int64)this + 8, (_QWORD *)a2 + 1);
  return this;
}
