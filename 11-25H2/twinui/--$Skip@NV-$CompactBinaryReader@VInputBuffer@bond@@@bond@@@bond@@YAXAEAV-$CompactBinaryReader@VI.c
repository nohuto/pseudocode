/*
 * XREFs of ??$Skip@NV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18023C6B0
 * Callers:
 *     ??1?$value_common@NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18023FD14 (--1-$value_common@NAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$SkipType@$07@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x18023CA80 (--$SkipType@$07@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 */

__int64 __fastcall bond::Skip<double,bond::CompactBinaryReader<bond::InputBuffer>>(bond::InputBuffer *a1)
{
  return bond::CompactBinaryReader<bond::InputBuffer>::SkipType<8>(a1);
}
