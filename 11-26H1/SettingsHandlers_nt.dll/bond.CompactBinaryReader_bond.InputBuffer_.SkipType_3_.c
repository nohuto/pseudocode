/*
 * XREFs of ??$SkipType@$02@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z
 * Callers:
 *     ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 * Callees:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z
 *     ?Skip@InputBuffer@bond@@QEAAXI@Z
 */

void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<3>(bond::InputBuffer *this)
{
  unsigned int v2; // eax

  v2 = bond::detail::checked_multiply<unsigned int>(1u, 1u);
  bond::InputBuffer::Skip(this, v2);
}
