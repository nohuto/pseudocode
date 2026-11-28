/*
 * XREFs of ??$Skip@MV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180054AEC
 * Callers:
 *     ??1?$value_common@MAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005A5D0 (--1-$value_common@MAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$SkipType@$06@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x180054E84 (--$SkipType@$06@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 */

__int64 __fastcall bond::Skip<float,bond::CompactBinaryReader<bond::InputBuffer>>(bond::InputBuffer *a1)
{
  __int64 result; // rax

  try
  {
    result = bond::CompactBinaryReader<bond::InputBuffer>::SkipType<7>(a1);
  }
  catch ( ... )
  {
  }
  return result;
}
