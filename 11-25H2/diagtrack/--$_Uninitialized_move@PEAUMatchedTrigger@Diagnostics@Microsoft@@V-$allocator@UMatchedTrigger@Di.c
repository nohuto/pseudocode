/*
 * XREFs of ??$_Uninitialized_move@PEAUMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x180119540
 * Callers:
 *     ??$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1800800E0 (--$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@-$vector@UMatchedTrigger@Diagnost.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x180119588 (--$_Destroy_range@V-$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatched.c)
 *     ??$construct@UMatchedTrigger@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@1@QEAUMatchedTrigger@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x180168A5C (--$construct@UMatchedTrigger@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allocat.c)
 */

__int64 __fastcall std::_Uninitialized_move<Microsoft::Diagnostics::MatchedTrigger *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v6; // r8
  __int64 v7; // r9

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>::construct<Microsoft::Diagnostics::MatchedTrigger,Microsoft::Diagnostics::MatchedTrigger>(
        a1,
        a3,
        v4);
      a3 += 24LL;
      v4 = v6 + 24;
    }
    while ( v4 != v7 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(a3, a3);
  return a3;
}
