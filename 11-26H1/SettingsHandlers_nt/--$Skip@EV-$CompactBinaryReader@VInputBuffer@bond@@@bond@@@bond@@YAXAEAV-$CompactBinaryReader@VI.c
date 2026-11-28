/*
 * XREFs of ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180054ABC
 * Callers:
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005A590 (--1-$value_common@EAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$SkipType@$02@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x180054D44 (--$SkipType@$02@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 */

__int64 __fastcall bond::Skip<unsigned char,bond::CompactBinaryReader<bond::InputBuffer>>(bond::InputBuffer *a1)
{
  __int64 result; // rax

  try
  {
    result = bond::CompactBinaryReader<bond::InputBuffer>::SkipType<3>(a1);
  }
  catch ( ... )
  {
  }
  return result;
}
