/*
 * XREFs of ??$checked_multiply@I@detail@bond@@YAIIE@Z @ 0x18023E540
 * Callers:
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18023B6A0 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 *     ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18023C550 (--$Skip@EV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$SkipType@$01@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x18023C994 (--$SkipType@$01@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 *     ??$SkipType@$06@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x18023CA54 (--$SkipType@$06@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 *     ??$SkipType@$07@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x18023CA80 (--$SkipType@$07@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 *     ??$SkipType@$0BC@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x18023CADC (--$SkipType@$0BC@@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x1801EB240 (--0exception@std@@QEAA@QEBD@Z.c)
 */

__int64 __fastcall bond::detail::checked_multiply<unsigned int>(unsigned int a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // r8
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2 * (unsigned __int64)a1;
  if ( v2 > 0xFFFFFFFF )
  {
    std::exception::exception((std::exception *)pExceptionObject, "Overflow on multiplication");
    pExceptionObject[0] = &std::logic_error::`vftable';
    throw (std::overflow_error *)pExceptionObject;
  }
  return (unsigned int)v2;
}
