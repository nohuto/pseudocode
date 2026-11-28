/*
 * XREFs of ??$construct@UMatchedTrigger@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@1@QEAUMatchedTrigger@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x180168BDC
 * Callers:
 *     ??$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1800800E0 (--$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@-$vector@UMatchedTrigger@Diagnost.c)
 *     ??$_Uninitialized_move@PEAUMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18011A850 (--$_Uninitialized_move@PEAUMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Di.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>::construct<Microsoft::Diagnostics::MatchedTrigger,Microsoft::Diagnostics::MatchedTrigger>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)a2 = *(_QWORD *)a3;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_BYTE *)(a2 + 16) = *(_BYTE *)(a3 + 16);
  result = *(unsigned int *)(a3 + 20);
  *(_DWORD *)(a2 + 20) = result;
  return result;
}
