/*
 * XREFs of ??$SkipType@$02@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x180054D44
 * Callers:
 *     ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180054ABC (--$Skip@EV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 * Callees:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z @ 0x180056FEC (--$checked_multiply@I@detail@bond@@YAIIE@Z.c)
 */

void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<3>(bond::InputBuffer *this, __int64 a2)
{
  unsigned int v3; // eax

  LOBYTE(a2) = 1;
  v3 = bond::detail::checked_multiply<unsigned int>(1LL, a2);
  bond::InputBuffer::Skip(this, v3);
}
