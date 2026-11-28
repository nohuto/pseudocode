/*
 * XREFs of ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x1803ED908
 * Callers:
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1800E7174 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?_Compare@CMergedFolder@@CAHPEBX0_J@Z @ 0x18019EC00 (-_Compare@CMergedFolder@@CAHPEBX0_J@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1805E6FA8 (memcmp_0.c)
 */

int __fastcall CMergedFolder::_CompareArbitraryPidls(const ITEMIDLIST *Buf1, const ITEMIDLIST *Buf2)
{
  size_t v4; // rbx
  UINT v5; // eax

  v4 = ILGetSize(Buf1);
  v5 = ILGetSize(Buf2);
  if ( (_DWORD)v4 == v5 )
    return memcmp_0(Buf1, Buf2, v4);
  else
    return (unsigned int)v4 < v5 ? 1 : -1;
}
