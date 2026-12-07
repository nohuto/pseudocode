/*
 * XREFs of ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEFBU_ITEMIDLIST@@PEAH@Z
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEFBU_ITEMIDLIST@@_NPEAH@Z
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@0@Z
 * Callees:
 *     ILIsEqualByPath
 */

LPCITEMIDLIST *__fastcall CPinList::FindPidl(int **this, const struct _ITEMIDLIST *a2, int *a3)
{
  LPCITEMIDLIST *v3; // rsi
  int v7; // ebx
  int *v8; // rcx
  LPCITEMIDLIST *v9; // rdi

  v3 = 0LL;
  if ( *this )
  {
    v7 = **this;
    while ( --v7 >= 0 )
    {
      v8 = *this;
      v9 = 0LL;
      if ( *this && v7 < *v8 )
      {
        v9 = (LPCITEMIDLIST *)(*((_QWORD *)v8 + 1) + (unsigned int)(v8[5] * v7));
      }
      if ( ILIsEqual(*v9, a2) || (unsigned int)ILIsEqualByPath(*v9, a2) )
      {
        if ( a3 )
        {
          *a3 = v7;
        }
        v3 = v9;
      }
    }
  }
  return v3;
}
