/*
 * XREFs of SHGetNavigateTarget @ 0x18053FB6C
 * Callers:
 *     SHNavigateToFavorite @ 0x18053FCB0 (SHNavigateToFavorite.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805719C0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800732FC (SHFullIDListFromFolderAndRelativeItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 SHGetNavigateTarget(IUnknown *a1, const struct _ITEMIDLIST_RELATIVE *a2, struct _ITEMIDLIST_ABSOLUTE **a3, ...)
{
  IUnknown v3; // rax
  int v6; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  const struct _ITEMIDLIST_RELATIVE *v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  v10 = a2;
  *a3 = 0LL;
  v3.lpVtbl = a1->lpVtbl;
  LODWORD(v11) = 1744896000;
  v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, const struct _ITEMIDLIST_RELATIVE **, __int64 *))v3.lpVtbl[3].QueryInterface)(
         a1,
         1LL,
         &v10,
         (__int64 *)va);
  if ( v6 >= 0 )
  {
    lpVtbl = a1->lpVtbl;
    v9 = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, __int64, const struct _ITEMIDLIST_RELATIVE **, GUID *, _QWORD, __int64 *))lpVtbl[3].AddRef)(
           a1,
           0LL,
           1LL,
           &v10,
           &GUID_000214f9_0000_0000_c000_000000000046,
           0LL,
           &v9) < 0 )
    {
      return (unsigned int)SHFullIDListFromFolderAndRelativeItem(a1, v10, a3);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v9 + 32LL))(v9, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v6;
}
