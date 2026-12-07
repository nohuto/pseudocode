/*
 * XREFs of ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z
 *     SimpleToRealIDListWithContext
 */

__int64 __fastcall CSFToolbar::_OnChange(
        CSFToolbar *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5)
{
  int v8; // edi
  ITEMIDLIST *v9; // rbx
  void *v10; // rcx
  int v11; // eax
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-18h] BYREF
  ITEMIDLIST *v13; // [rsp+50h] [rbp+8h] BYREF

  if ( (*((_BYTE *)this + 184) & 8) != 0 )
  {
    return 0LL;
  }
  if ( (a3 & 0xC05C000) != 0 )
  {
    return (unsigned int)CSFToolbar::_OnFSNotify((CSFToolbar *)((char *)this - 184), a2, a3, a4, (const ITEMIDLIST *)a5);
  }
  else
  {
    v9 = 0LL;
    pidl = 0LL;
    v13 = 0LL;
    if ( !a4
      || (v8 = SimpleToRealIDListWithContext(
                 this,
                 FEM_NAVIGATION,
                 (const ITEMIDLIST *)a4,
                 (struct _ITEMIDLIST_ABSOLUTE **)&pidl),
          v8 >= 0)
      && (!a5
       || (v11 = SimpleToRealIDListWithContext(
                   v10,
                   FEM_NAVIGATION,
                   (const ITEMIDLIST *)a5,
                   (struct _ITEMIDLIST_ABSOLUTE **)&v13),
           v9 = v13,
           v8 = v11,
           v11 >= 0)) )
    {
      v8 = CSFToolbar::_OnFSNotify(
             (CSFToolbar *)((char *)this - 184),
             a2,
             a3,
             (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
             v9);
    }
    ILFree(pidl);
    ILFree(v9);
  }
  return (unsigned int)v8;
}
