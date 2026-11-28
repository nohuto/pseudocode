/*
 * XREFs of ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1801399B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800217B4 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x180024680 (-ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV-$unique_struct@UtagDELETEDITEM@@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180059CE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_ptr@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@U?$default_delete@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@wistd@@@wistd@@QEAAXPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x180139B54 (-reset@-$unique_ptr@V-$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1-UnInitDeletedItem@@YAX0@Z$$.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1802162B0 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBitBucket::GetDisplayNameOf(CBitBucket *this, const ITEMIDLIST *a2, int a3, struct _STRRET *a4)
{
  int v8; // edi
  HRESULT v9; // edi
  WCHAR *v10; // rbx
  const WCHAR *v11; // rsi
  struct tagDELETEDITEM *v12; // rbx
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF
  char v15; // [rsp+40h] [rbp-28h]
  LPCWSTR pszPath; // [rsp+48h] [rbp-20h] BYREF
  void *v17; // [rsp+50h] [rbp-18h] BYREF

  v17 = 0LL;
  v14 = 0LL;
  v15 = 1;
  v8 = CBitBucket::ValidateItem(a2, &v14);
  if ( v15 )
    wistd::unique_ptr<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>,wistd::default_delete<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>>>::reset(
      &v17,
      v14);
  if ( (a3 & 0x8000) != 0 || v8 < 0 )
  {
    pszPath = 0LL;
    v9 = CBitBucket::_FolderFromIDList(
           (CBitBucket *)((char *)this - 8),
           (const struct _ITEMIDLIST_RELATIVE *)a2,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&pszPath);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPCWSTR, const ITEMIDLIST *, _QWORD, struct _STRRET *))(*(_QWORD *)pszPath + 88LL))(
             pszPath,
             a2,
             a3 & 0xFFFFFFFE,
             a4);
      (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszPath + 16LL))(pszPath);
    }
  }
  else
  {
    pszPath = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszPath,
      0LL);
    v9 = CBitBucket::_OriginalPath((const struct _ITEMID_CHILD *)a2, (unsigned __int16 **)&pszPath);
    v10 = (WCHAR *)pszPath;
    if ( v9 >= 0 )
    {
      v11 = (a3 & 1) != 0 ? PathFindFileNameW(pszPath) : pszPath;
      v9 = HideExtension(v11);
      if ( v9 >= 0 )
      {
        a4->uType = 0;
        v9 = SHStrDupW(v11, &a4->pOleStr);
      }
    }
    if ( v10 )
      CoTaskMemFree(v10);
  }
  v12 = (struct tagDELETEDITEM *)v17;
  v17 = 0LL;
  if ( v12 )
  {
    UnInitDeletedItem(v12);
    operator delete(v12, (const struct std::nothrow_t *)0x20);
  }
  return (unsigned int)v9;
}
