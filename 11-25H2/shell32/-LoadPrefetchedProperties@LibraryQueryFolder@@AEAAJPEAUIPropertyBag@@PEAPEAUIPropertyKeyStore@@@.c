/*
 * XREFs of ?LoadPrefetchedProperties@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUIPropertyKeyStore@@@Z @ 0x1800C52D0
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1800C3140 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18008582C (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z @ 0x1800C5544 (-GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z.c)
 *     ?reset@?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAAXXZ @ 0x18020AF38 (-reset@-$unique_any_array_ptr@U_GUID@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LibraryQueryFolder::LoadPrefetchedProperties(
        LibraryQueryFolder *this,
        struct IPropertyBag *a2,
        struct IPropertyKeyStore **a3)
{
  HRESULT v4; // ebx
  HRESULT v5; // eax
  int KeyArrayFromPropertyList; // eax
  struct IPropertyKeyStore **v8; // r9
  void *v9; // rdi
  int v10; // eax
  unsigned int v11; // [rsp+20h] [rbp-40h] BYREF
  LPCWSTR pszPropList; // [rsp+28h] [rbp-38h] BYREF
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  PWSTR value; // [rsp+40h] [rbp-20h] BYREF
  char v16; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  pszPropList = 0LL;
  pv = &pszPropList;
  value = 0LL;
  v16 = 1;
  v4 = PSPropertyBag_ReadStrAlloc(a2, L"PrefetchedKeys", &value);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&pv);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v4);
LABEL_8:
    if ( pszPropList )
      CoTaskMemFree((LPVOID)pszPropList);
    return (unsigned int)v4;
  }
  ppv = 0LL;
  v5 = PSGetPropertyDescriptionListFromString(pszPropList, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v5);
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_8;
  }
  pv = 0LL;
  value = 0LL;
  v11 = 0;
  KeyArrayFromPropertyList = GetKeyArrayFromPropertyList(
                               (struct IPropertyDescriptionList *)ppv,
                               (struct _tagpropertykey **)&pv,
                               &v11);
  v4 = KeyArrayFromPropertyList;
  if ( KeyArrayFromPropertyList < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16A,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)KeyArrayFromPropertyList);
    if ( pv )
      CoTaskMemFree(pv);
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_8;
  }
  if ( v11 )
  {
    v8 = a3;
    v9 = pv;
    v10 = PSCreatePropertyKeyStore(pv, v11, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, v8);
    v4 = v10;
    if ( v10 >= 0 )
    {
      wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::reset(&pv);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPropList);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16E,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v10);
    if ( v9 )
      CoTaskMemFree(v9);
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_8;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( pszPropList )
    CoTaskMemFree((LPVOID)pszPropList);
  return 2147942487LL;
}
