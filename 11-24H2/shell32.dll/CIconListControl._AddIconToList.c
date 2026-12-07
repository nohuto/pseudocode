/*
 * XREFs of ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ
 * Callees:
 *     ??$?0V_lambda_933bc9f36739c52dd74fc3869bd2ed4a_@@X@?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_lambda_933bc9f36739c52dd74fc3869bd2ed4a_@@@Z
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ImageList_ReplaceIcon
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CIconListControl::_AddIconToList(HIMAGELIST *this, struct IImageList *a2, unsigned __int16 *a3)
{
  int v6; // r14d
  __int64 *v7; // rax
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  WCHAR *v11; // rbx
  unsigned int CachedImageIndexW; // r10d
  HRESULT (__stdcall *GetIcon)(IImageList *, int, UINT, HICON *); // rax
  int v14; // eax
  unsigned int v15; // edi
  HICON v16; // rcx
  LPCWSTR pszIconPath; // [rsp+30h] [rbp-69h] BYREF
  __int64 v19; // [rsp+38h] [rbp-61h] BYREF
  _BYTE v20[120]; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int16 *v21; // [rsp+B8h] [rbp+1Fh] BYREF
  HICON hicon; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v6 = PathParseIconLocationW(a3);
  pszIconPath = 0LL;
  v21 = a3;
  v7 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
         &v19,
         (__int64)&v21);
  v8 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(
         (__int64)v20,
         *v7);
  v9 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (void **)&pszIconPath,
         v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3461LL,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v9);
    if ( pszIconPath )
    {
      LocalFree((HLOCAL)pszIconPath);
    }
    return v10;
  }
  v11 = (WCHAR *)pszIconPath;
  CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, v6, 0);
  GetIcon = a2->lpVtbl->GetIcon;
  hicon = 0LL;
  v14 = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, __int64, HICON *))GetIcon)(
          a2,
          CachedImageIndexW,
          0x10000LL,
          &hicon);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v16 = hicon;
    if ( !hicon )
    {
LABEL_6:
      if ( v16 )
      {
        DestroyIcon(v16);
      }
      if ( v11 )
      {
        LocalFree(v11);
      }
      return 0LL;
    }
    if ( ImageList_ReplaceIcon(this[43], -1, hicon) != -1 )
    {
      v16 = hicon;
      goto LABEL_6;
    }
    v10 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3469LL,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)0x80070490LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>(&hicon);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszIconPath);
    return v10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3465LL,
    (__int64)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)v14);
  if ( hicon )
  {
    DestroyIcon(hicon);
  }
  if ( v11 )
  {
    LocalFree(v11);
  }
  return v15;
}
