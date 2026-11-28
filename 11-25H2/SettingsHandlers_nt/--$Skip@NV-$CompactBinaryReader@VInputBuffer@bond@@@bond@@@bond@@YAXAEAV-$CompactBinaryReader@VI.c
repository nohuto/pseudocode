/*
 * XREFs of ??$Skip@NV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800A8BAC
 * Callers:
 *     ??1?$value_common@NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800ADA9C (--1-$value_common@NAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$SkipType@$07@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x1800A8EA0 (--$SkipType@$07@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 */

__int64 __fastcall bond::Skip<double,bond::CompactBinaryReader<bond::InputBuffer>>(bond::InputBuffer *a1)
{
  return bond::CompactBinaryReader<bond::InputBuffer>::SkipType<8>(a1);
}
