/*
 * XREFs of ??0TargetingRule@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18027AE38
 * Callers:
 *     ??$construct@UTargetingRule@Diagnostics@Microsoft@@AEAU123@@?$_Default_allocator_traits@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@1@QEAUTargetingRule@Diagnostics@Microsoft@@AEAU345@@Z @ 0x18027AD4C (--$construct@UTargetingRule@Diagnostics@Microsoft@@AEAU123@@-$_Default_allocator_traits@V-$alloc.c)
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 */

Microsoft::Diagnostics::TargetingRule *__fastcall Microsoft::Diagnostics::TargetingRule::TargetingRule(
        Microsoft::Diagnostics::TargetingRule *this,
        const struct Microsoft::Diagnostics::TargetingRule *a2)
{
  *(_BYTE *)this = *(_BYTE *)a2;
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 8, (__int64)a2 + 8);
  return this;
}
