/*
 * XREFs of ?OrderItem_Compare@@YAHPEAX0_J@Z
 * Callers:
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z
 * Callees:
 *     ?OrderItem_CompareByPropList@@YAHAEBUORDERITEM@@0AEBUORDERINFO@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall OrderItem_Compare(LPCITEMIDLIST *p1, LPCITEMIDLIST *p2, LPARAM lParam)
{
  unsigned int v3; // r9d
  unsigned int v4; // eax
  bool v5; // cf
  bool v6; // zf

  v3 = 0;
  if ( !lParam )
  {
    return v3;
  }
  if ( *(_DWORD *)lParam )
  {
    if ( *(_DWORD *)lParam != 1 )
    {
      if ( *(_DWORD *)lParam == 3 )
      {
        return (unsigned int)OrderItem_CompareByPropList(p1, p2, (const struct ORDERINFO *)lParam);
      }
      return v3;
    }
    v4 = *((_DWORD *)p2 + 2);
    v5 = *((_DWORD *)p1 + 2) < v4;
    v6 = *((_DWORD *)p1 + 2) == v4;
  }
  else
  {
    if ( *p1 && *p2 )
    {
      return (unsigned int)(*(__int16 (__fastcall **)(_QWORD, _QWORD, LPCITEMIDLIST, LPCITEMIDLIST))(**(_QWORD **)(lParam + 8) + 56LL))(
                             *(_QWORD *)(lParam + 8),
                             *(_QWORD *)(lParam + 32),
                             *p1,
                             *p2);
    }
    v5 = *p1 < *p2;
    v6 = *p1 == *p2;
  }
  if ( !v6 )
  {
    return v5 ? -1 : 1;
  }
  return v3;
}
