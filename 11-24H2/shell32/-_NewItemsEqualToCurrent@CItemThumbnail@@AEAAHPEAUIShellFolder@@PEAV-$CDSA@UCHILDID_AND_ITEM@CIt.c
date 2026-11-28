/*
 * XREFs of ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x1801E5AE4
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1801509C0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x180104578 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemThumbnail::_NewItemsEqualToCurrent(__int64 a1, IUnknown *a2, HDSA *a3)
{
  unsigned int v6; // edi
  _DWORD *v7; // rsi
  int v8; // ecx
  int i; // r14d
  _QWORD **ItemPtr; // rax
  const struct _ITEMIDLIST_RELATIVE *v11; // rbx
  _QWORD *v12; // rax
  const struct _ITEMIDLIST_RELATIVE *v13; // r13
  int v14; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-50h] BYREF
  struct IShellFolder *v17; // [rsp+38h] [rbp-48h] BYREF
  VARIANT var2; // [rsp+40h] [rbp-40h] BYREF
  VARIANT var1; // [rsp+58h] [rbp-28h] BYREF

  v6 = 0;
  v7 = *(_DWORD **)(a1 + 80);
  if ( v7 )
    LODWORD(v7) = *v7;
  if ( *a3 )
    v8 = *(_DWORD *)*a3;
  else
    v8 = 0;
  if ( v8 == (_DWORD)v7 )
  {
    ppidl = 0LL;
    if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
    {
      if ( ILIsEqual(ppidl, *(LPCITEMIDLIST *)(a1 + 64)) )
      {
        v17 = 0LL;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellFolder **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v17) >= 0 )
        {
          for ( i = 0; i < (int)v7; ++i )
          {
            ItemPtr = (_QWORD **)DSA_GetItemPtr(*(HDSA *)(a1 + 80), i);
            v11 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(_QWORD *))(*ItemPtr[1] + 24LL))(ItemPtr[1]);
            v12 = DSA_GetItemPtr(*a3, i);
            v13 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 24LL))(*v12);
            v6 = 0;
            if ( (unsigned int)SHCompareIDs(v17, 0x10000000LL, v11, v13, 0LL) )
              break;
            memset(&var1, 0, sizeof(var1));
            if ( ((int (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, const PROPERTYKEY *, VARIANT *))v17->lpVtbl[1].EnumObjects)(
                   v17,
                   v11,
                   &PKEY_DateModified,
                   &var1) < 0 )
              break;
            memset(&var2, 0, sizeof(var2));
            if ( ((int (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, const PROPERTYKEY *, VARIANT *))v17->lpVtbl[1].EnumObjects)(
                   v17,
                   v13,
                   &PKEY_DateModified,
                   &var2) >= 0 )
            {
              v14 = VariantCompare(&var1, &var2);
              VariantClear(&var2);
              LOBYTE(v6) = v14 == 0;
            }
            VariantClear(&var1);
            if ( !v6 )
              break;
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
      }
      ILFree(ppidl);
    }
  }
  return v6;
}
