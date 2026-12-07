/*
 * XREFs of ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 * Callers:
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 * Callees:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z
 *     ?Skip@InputBuffer@bond@@QEAAXI@Z
 */

void __fastcall bond::Skip<unsigned char,bond::CompactBinaryReader<bond::InputBuffer>>(bond::InputBuffer *this)
{
  unsigned int v2; // eax

  try
  {
    v2 = bond::detail::checked_multiply<unsigned int>(1u, 1u);
    bond::InputBuffer::Skip(this, v2);
  }
  catch ( ... )
  {
  }
}
