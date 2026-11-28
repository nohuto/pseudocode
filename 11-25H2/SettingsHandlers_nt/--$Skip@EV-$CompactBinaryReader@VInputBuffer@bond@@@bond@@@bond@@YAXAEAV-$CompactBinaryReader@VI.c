/*
 * XREFs of ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800A8A4C
 * Callers:
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800ADA1C (--1-$value_common@EAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z @ 0x1800AA8D8 (--$checked_multiply@I@detail@bond@@YAIIE@Z.c)
 *     ?Skip@InputBuffer@bond@@QEAAXI@Z @ 0x1800B3148 (-Skip@InputBuffer@bond@@QEAAXI@Z.c)
 */

void __fastcall bond::Skip<unsigned char,bond::CompactBinaryReader<bond::InputBuffer>>(bond::InputBuffer *this)
{
  unsigned int v2; // eax

  try
  {
    v2 = bond::detail::checked_multiply<unsigned int>();
    bond::InputBuffer::Skip(this, v2);
  }
  catch ( ... )
  {
  }
}
