/*
 * XREFs of ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z
 * Callers:
 *     ?_Compare@CMergedFolder@@CAHPEBX0_J@Z
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z
 * Callees:
 *     memcmp_0
 */

int __fastcall CMergedFolder::_CompareArbitraryPidls(const ITEMIDLIST *Buf1, const ITEMIDLIST *Buf2)
{
  size_t v4; // rbx
  UINT v5; // eax

  v4 = ILGetSize(Buf1);
  v5 = ILGetSize(Buf2);
  if ( (_DWORD)v4 == v5 )
  {
    return memcmp_0(Buf1, Buf2, v4);
  }
  else
  {
    return (unsigned int)v4 < v5 ? 1 : -1;
  }
}
