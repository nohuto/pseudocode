/*
 * XREFs of ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMergedFolder::_New(const ITEMIDLIST **this, const ITEMIDLIST *a2, struct CMergedFolder **a3)
{
  int v6; // ebx
  const ITEMIDLIST *v7; // rcx

  *a3 = 0LL;
  if ( (unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, (const struct _ITEMID_CHILD *)a2) )
  {
    v6 = (*(__int64 (__fastcall **)(const ITEMIDLIST **, struct CMergedFolder **))((char *)&(*this)[61].mkid.cb + 1))(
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
