/*
 * XREFs of ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x18021F474
 * Callers:
 *     ??$_Emplace_reallocate@UPendingThirdPartyEmit@@@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@AEAAPEAUPendingThirdPartyEmit@@QEAU2@$$QEAU2@@Z @ 0x18030DA44 (--$_Emplace_reallocate@UPendingThirdPartyEmit@@@-$vector@UPendingThirdPartyEmit@@V-$allocator@UP.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18021F4A4 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Get_size_of_n<72>(unsigned __int64 a1)
{
  if ( a1 > 0x38E38E38E38E38ELL )
    std::_Throw_bad_array_new_length();
  return 72 * a1;
}
