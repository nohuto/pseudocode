/*
 * XREFs of ?LoadSortColumns@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAIPEAPEAUSORTCOLUMN@@@Z @ 0x1800C47D8
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1800C3140 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18008582C (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x180086694 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?GetSortColumnsFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@PEAUSORTCOLUMN@@IPEAI@Z @ 0x1800C498C (-GetSortColumnsFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@PEAUSORTCOLUMN@@IPE.c)
 *     ??$SHCoDupArray@USORTCOLUMN@@@@YAJPEBUSORTCOLUMN@@_KPEAPEAU0@@Z @ 0x1800C5248 (--$SHCoDupArray@USORTCOLUMN@@@@YAJPEBUSORTCOLUMN@@_KPEAPEAU0@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::LoadSortColumns(
        LibraryQueryFolder *this,
        struct IPropertyBag *a2,
        unsigned int *a3,
        struct SORTCOLUMN **a4)
{
  unsigned int v5; // ebx
  HRESULT v6; // eax
  unsigned int v7; // r8d
  int SortColumnsFromPropertyDescriptionList; // eax
  LPCWSTR *v10; // [rsp+20h] [rbp-59h] BYREF
  PWSTR value; // [rsp+28h] [rbp-51h] BYREF
  char v12; // [rsp+30h] [rbp-49h]
  void *ppv; // [rsp+38h] [rbp-41h] BYREF
  LPCWSTR pszPropList[2]; // [rsp+40h] [rbp-39h] BYREF
  SORTCOLUMN Source; // [rsp+50h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  pszPropList[0] = 0LL;
  v10 = pszPropList;
  value = 0LL;
  v12 = 1;
  v5 = PSPropertyBag_ReadStrAlloc(a2, L"SortColumns", &value);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v10);
  if ( (v5 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CA,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)v5);
LABEL_8:
    if ( pszPropList[0] )
      CoTaskMemFree((LPVOID)pszPropList[0]);
    return v5;
  }
  ppv = 0LL;
  v6 = PSGetPropertyDescriptionListFromString(pszPropList[0], &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CD,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v6);
    if ( ppv )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&ppv);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)pszPropList);
    return v5;
  }
  SortColumnsFromPropertyDescriptionList = GetSortColumnsFromPropertyDescriptionList(
                                             (struct IPropertyDescriptionList *)ppv,
                                             &Source,
                                             v7,
                                             a3);
  v5 = SortColumnsFromPropertyDescriptionList;
  if ( SortColumnsFromPropertyDescriptionList < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D0,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)SortColumnsFromPropertyDescriptionList);
LABEL_6:
    if ( ppv )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&ppv);
    goto LABEL_8;
  }
  if ( a3 )
  {
    v5 = SHCoDupArray<SORTCOLUMN>(&Source);
    goto LABEL_6;
  }
  if ( ppv )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&ppv);
  if ( pszPropList[0] )
    CoTaskMemFree((LPVOID)pszPropList[0]);
  return 2147942487LL;
}
