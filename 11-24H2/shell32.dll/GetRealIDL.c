/*
 * XREFs of ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z
 * Callers:
 *     SimpleToRealIDListWithContext
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DisplayNameOfW
 */

__int64 __fastcall GetRealIDL(
        struct IBindCtx *a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct _ITEMID_CHILD **a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT v9; // ebx
  struct IBindCtx *v10; // r8
  bool v11; // bl
  int v12; // eax
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItem *ppvItem; // [rsp+48h] [rbp-B8h] BYREF
  ULONG pulRet[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v17[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a4 = 0LL;
  lpVtbl = a2->lpVtbl;
  v14 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_6589b6d2_5f8d_4b9e_b7e0_23cdd9717d8c,
         &v14) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, struct IBindCtx *, const ITEMIDLIST *, struct _ITEMID_CHILD **))(*(_QWORD *)v14 + 24LL))(
           v14,
           a1,
           a3,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    return (unsigned int)v9;
  }
  if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)a3) )
  {
    return (unsigned int)SHILCloneFirst(a3, a4);
  }
  if ( !(unsigned int)SHGetAttributesWithBindCtx(a2, a3, v10, 0x40000000) )
  {
    ppvItem = 0LL;
    if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem) < 0 )
    {
      return (unsigned int)SHILCloneFirst(a3, a4);
    }
    pulRet[0] = 0;
    v11 = 0;
    if ( (int)IShellItem_GetFilePlaceholderStatus(ppvItem, pulRet) >= 0 )
    {
      v11 = (pulRet[0] & 2) == 0;
    }
    ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
    if ( !v11 )
    {
      return (unsigned int)SHILCloneFirst(a3, a4);
    }
  }
  v9 = DisplayNameOfW((__int64)a2, a3, 0x8001u, v17, 0x104u);
  if ( v9 >= 0 )
  {
    v12 = IShellFolder_ParseDisplayName((__int64)a2, 0LL, (__int64)a1, (__int64)v17, 0LL, (__int64)a4, 0LL);
    v9 = v12;
    if ( v12 == -2147467263 || v12 >= 0 && !(unsigned int)ILIsChild(*a4) )
    {
      ILFree((LPITEMIDLIST)*a4);
      return (unsigned int)SHILCloneFirst(a3, a4);
    }
  }
  return (unsigned int)v9;
}
