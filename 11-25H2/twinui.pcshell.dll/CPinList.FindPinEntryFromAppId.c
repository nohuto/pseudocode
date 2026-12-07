/*
 * XREFs of ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEFBU_ITEMIDLIST@@_NPEAH@Z
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEFAU_ITEMIDLIST@@@Z
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z
 *     _AreSameAppID
 */

const ITEMIDLIST **__fastcall CPinList::FindPinEntryFromAppId(int **this, const unsigned __int16 *a2, char a3, int *a4)
{
  const ITEMIDLIST **v4; // rbx
  int v9; // edi
  int *v10; // rcx
  const ITEMIDLIST **v11; // r14

  v4 = 0LL;
  if ( *this )
  {
    v9 = **this;
    while ( --v9 >= 0 )
    {
      v10 = *this;
      v11 = 0LL;
      if ( *this && v9 < *v10 )
      {
        v11 = (const ITEMIDLIST **)(*((_QWORD *)v10 + 1) + (unsigned int)(v10[5] * v9));
      }
      if ( (unsigned int)AreSameAppID(*v11, a2) )
      {
        if ( a4 )
        {
          *a4 = v9;
        }
        v4 = v11;
      }
    }
  }
  if ( !a3 )
  {
    if ( v4 )
    {
      if ( ILFindHiddenIDOn(*v4, -1091633108) )
      {
        v4 = 0LL;
        if ( a4 )
        {
          *a4 = -1;
        }
      }
    }
  }
  return v4;
}
