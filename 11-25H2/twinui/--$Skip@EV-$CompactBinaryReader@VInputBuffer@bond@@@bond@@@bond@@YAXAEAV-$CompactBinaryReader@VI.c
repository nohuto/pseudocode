/*
 * XREFs of ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18023C550
 * Callers:
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18023FC94 (--1-$value_common@EAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z @ 0x18023E540 (--$checked_multiply@I@detail@bond@@YAIIE@Z.c)
 *     ?Skip@InputBuffer@bond@@QEAAXI@Z @ 0x1802433B8 (-Skip@InputBuffer@bond@@QEAAXI@Z.c)
 */

void __fastcall bond::Skip<unsigned char,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond::InputBuffer *this,
        __int64 a2)
{
  unsigned int v3; // eax

  LOBYTE(a2) = 1;
  try
  {
    v3 = bond::detail::checked_multiply<unsigned int>(1LL, a2);
    bond::InputBuffer::Skip(this, v3);
  }
  catch ( ... )
  {
  }
}
