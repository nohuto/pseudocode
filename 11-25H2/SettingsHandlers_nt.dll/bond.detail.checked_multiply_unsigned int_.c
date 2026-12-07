/*
 * XREFs of ??$checked_multiply@I@detail@bond@@YAIIE@Z
 * Callers:
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ??$SkipType@$01@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z
 *     ??$SkipType@$06@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z
 *     ??$SkipType@$07@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z
 *     ??$SkipType@$0BC@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ
 * Callees:
 *     ??0overflow_error@std@@QEAA@PEBD@Z
 *     _CxxThrowException_0
 */

__int64 __fastcall bond::detail::checked_multiply<unsigned int>(unsigned int a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // r8
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2 * (unsigned __int64)a1;
  if ( v2 > 0xFFFFFFFF )
  {
    std::overflow_error::overflow_error((std::overflow_error *)pExceptionObject, "Overflow on multiplication");
    throw (std::overflow_error *)pExceptionObject;
  }
  return (unsigned int)v2;
}
