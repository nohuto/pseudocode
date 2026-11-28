/*
 * XREFs of ?_Change_array@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUMatchedTrigger@Diagnostics@Microsoft@@_K1@Z @ 0x18015B854
 * Callers:
 *     ??$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18015C530 (--$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@-$vector@UMatchedTrigger@Diagnost.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18015E69C (--$_Destroy_range@V-$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatched.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Change_array(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 result; // rax

  v6 = *a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(v6, a1[1]);
    std::_Deallocate<16>(*a1, 8 * ((__int64)(a1[2] - *a1) >> 3));
  }
  *a1 = a2;
  a1[1] = a2 + 24 * a3;
  result = 3 * a4;
  a1[2] = a2 + 24 * a4;
  return result;
}
