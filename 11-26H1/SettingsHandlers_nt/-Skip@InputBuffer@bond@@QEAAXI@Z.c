/*
 * XREFs of ?Skip@InputBuffer@bond@@QEAAXI@Z @ 0x18005EB38
 * Callers:
 *     ??$SkipType@$01@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x180054D18 (--$SkipType@$01@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 *     ??$SkipType@$02@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x180054D44 (--$SkipType@$02@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 *     ??$SkipType@$06@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x180054E84 (--$SkipType@$06@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 *     ??$SkipType@$07@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x180054EB0 (--$SkipType@$07@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 *     ?SkipStructV2@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x180054EDC (-SkipStructV2@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ??$SkipType@$0BC@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x180054F68 (--$SkipType@$0BC@@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005CAD0 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

void __fastcall bond::InputBuffer::Skip(bond::InputBuffer *this, unsigned int a2)
{
  int v2; // r8d

  v2 = *((_DWORD *)this + 6);
  if ( a2 > *((_DWORD *)this + 4) - v2 )
    bond::InputBuffer::EofException(this, a2);
  *((_DWORD *)this + 6) = v2 + a2;
}
