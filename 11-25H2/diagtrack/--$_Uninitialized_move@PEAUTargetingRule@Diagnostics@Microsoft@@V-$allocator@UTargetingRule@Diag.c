/*
 * XREFs of ??$_Uninitialized_move@PEAUTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18027AC04
 * Callers:
 *     ??$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTargetingRule@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18027A714 (--$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Diagnostic.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x1800781B4 (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 *     ??$construct@UTargetingRule@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@1@QEAUTargetingRule@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x18027AD60 (--$construct@UTargetingRule@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allocato.c)
 */

__int64 __fastcall std::_Uninitialized_move<Microsoft::Diagnostics::TargetingRule *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::TargetingRule>>::construct<Microsoft::Diagnostics::TargetingRule,Microsoft::Diagnostics::TargetingRule>(
        a1,
        a3,
        v4);
      a3 += 40LL;
      v4 = v5 + 40;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(a3, a3);
  return a3;
}
