/*
 * XREFs of ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180541FA0
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x180542170 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18002178C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6FC0 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800E7D6C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x1800F7918 (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    return (unsigned int)SHILCloneFirst(a3, a4);
  if ( !(unsigned int)SHGetAttributesWithBindCtx(a2, a3, v10, 0x40000000) )
  {
    ppvItem = 0LL;
    if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem) < 0 )
      return (unsigned int)SHILCloneFirst(a3, a4);
    pulRet[0] = 0;
    v11 = 0;
    if ( (int)IShellItem_GetFilePlaceholderStatus(ppvItem, pulRet) >= 0 )
      v11 = (pulRet[0] & 2) == 0;
    ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
    if ( !v11 )
      return (unsigned int)SHILCloneFirst(a3, a4);
  }
  v9 = DisplayNameOfW((__int64)a2, a3, 0x8001u, v17, 0x104u);
  if ( v9 >= 0 )
  {
    v12 = IShellFolder_ParseDisplayName(a2, 0LL, a1, v17, 0LL, a4, 0LL);
    v9 = v12;
    if ( v12 == -2147467263 || v12 >= 0 && !(unsigned int)ILIsChild(*a4) )
    {
      ILFree((LPITEMIDLIST)*a4);
      return (unsigned int)SHILCloneFirst(a3, a4);
    }
  }
  return (unsigned int)v9;
}
