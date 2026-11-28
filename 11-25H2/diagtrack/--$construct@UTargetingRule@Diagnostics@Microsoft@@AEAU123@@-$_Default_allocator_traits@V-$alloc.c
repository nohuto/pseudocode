/*
 * XREFs of ??$construct@UTargetingRule@Diagnostics@Microsoft@@AEAU123@@?$_Default_allocator_traits@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@1@QEAUTargetingRule@Diagnostics@Microsoft@@AEAU345@@Z @ 0x18027AD4C
 * Callers:
 *     ??$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x18027A300 (--$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UTargetingRule@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::TargetingRule>>::construct<Microsoft::Diagnostics::TargetingRule,Microsoft::Diagnostics::TargetingRule &>(
        __int64 a1,
        Microsoft::Diagnostics::TargetingRule *a2,
        const struct Microsoft::Diagnostics::TargetingRule *a3)
{
  return Microsoft::Diagnostics::TargetingRule::TargetingRule(a2, a3);
}
