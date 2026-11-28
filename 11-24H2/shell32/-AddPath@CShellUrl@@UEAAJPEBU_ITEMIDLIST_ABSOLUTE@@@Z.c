/*
 * XREFs of ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801412D0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ?_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801413BC (-_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_Search @ 0x1801413EC (DPA_Search.c)
 */

__int64 __fastcall CShellUrl::AddPath(const struct _ITEMIDLIST_ABSOLUTE **this, ITEMIDLIST *a2)
{
  const ITEMIDLIST *v4; // rcx
  struct _DPA *v5; // rax
  unsigned int v6; // ebx
  LPITEMIDLIST v7; // rax
  ITEMIDLIST *v8; // rdi

  if ( _SHIsRooted(this[9]) && !ILIsParent(v4, a2, 0) )
    return 1;
  v5 = this[10];
  v6 = 0;
  if ( !v5 )
  {
    v6 = -2147024882;
    v5 = DPA_Create(1);
    this[10] = v5;
    if ( !v5 )
      return v6;
    v6 = 0;
  }
  if ( DPA_Search(v5, a2, 0, DPAPidlCompare, 0LL, 0) == -1 )
  {
    v6 = -2147024882;
    v7 = ILClone(a2);
    v8 = v7;
    if ( v7 )
    {
      if ( DPA_InsertPtr(this[10], 0x7FFFFFFF, v7) == -1 )
        ILFree(v8);
      else
        return 0;
    }
  }
  return v6;
}
