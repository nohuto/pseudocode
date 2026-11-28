/*
 * XREFs of ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z @ 0x180071D10
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800718B0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180070CDC (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D7F40 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_New(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        const struct _ITEMID_CHILD *a2,
        struct CMergedFolder **a3)
{
  int v6; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v7; // rcx

  *a3 = 0LL;
  if ( (unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, a2) )
  {
    v6 = (*((__int64 (__fastcall **)(const struct _ITEMIDLIST_ABSOLUTE **, struct CMergedFolder **))*this + 23))(
           this,
           a3);
    if ( v6 >= 0 )
    {
      v7 = this[11];
      if ( v7 )
      {
        v6 = SHILCombine(v7, a2, (struct _ITEMIDLIST_ABSOLUTE **)*a3 + 11);
        if ( v6 < 0 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 16LL))(*a3);
          *a3 = 0LL;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return (unsigned int)v6;
}
