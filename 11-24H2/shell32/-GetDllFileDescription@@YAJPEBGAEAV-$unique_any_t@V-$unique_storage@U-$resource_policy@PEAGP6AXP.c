/*
 * XREFs of ?GetDllFileDescription@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18030E98C
 * Callers:
 *     ?s_EmitThirdPartyTabBatchThreadProc@@YAKPEAX@Z @ 0x18030F350 (-s_EmitThirdPartyTabBatchThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800554C4 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180059CE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18030F1D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=3
signed int __fastcall GetDllFileDescription(LPCWSTR lptstrFilename, void **a2)
{
  DWORD FileVersionInfoSizeW; // eax
  DWORD v5; // esi
  signed int result; // eax
  HLOCAL v7; // rax
  void *v8; // rbx
  int v9; // ebx
  signed int LastError; // eax
  unsigned int v11; // edi
  unsigned __int16 v12; // di
  unsigned __int16 v13; // si
  int v14; // eax
  int v15; // eax
  LPCWSTR lpSubBlock; // [rsp+20h] [rbp-40h] BYREF
  LPVOID lpBuffer; // [rsp+28h] [rbp-38h] BYREF
  LPVOID v18; // [rsp+30h] [rbp-30h] BYREF
  unsigned int puLen; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-24h] BYREF
  DWORD dwHandle; // [rsp+40h] [rbp-20h] BYREF
  HLOCAL v22; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62374504>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62374504>::GetImpl'::`2'::impl);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    a2,
    0LL);
  if ( !lptstrFilename || !*lptstrFilename )
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (int)"shell\\shell32\\shprsht.cpp",
      (const char *)0x80070057LL);
    return v9;
  }
  dwHandle = 0;
  FileVersionInfoSizeW = GetFileVersionInfoSizeW(lptstrFilename, &dwHandle);
  v5 = FileVersionInfoSizeW;
  if ( FileVersionInfoSizeW )
  {
    v7 = LocalAlloc(0, FileVersionInfoSizeW);
    v8 = v7;
    v22 = v7;
    if ( v7 )
    {
      if ( GetFileVersionInfoW(lptstrFilename, 0, v5, v7) )
      {
        lpBuffer = 0LL;
        puLen = 0;
        v12 = 1033;
        v13 = 1200;
        if ( VerQueryValueW(v8, L"\\VarFileInfo\\Translation", &lpBuffer, &puLen) && lpBuffer && puLen >= 4 )
        {
          v12 = *(_WORD *)lpBuffer;
          v13 = *((_WORD *)lpBuffer + 1);
        }
        lpSubBlock = 0LL;
        v14 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                (char *)&lpSubBlock,
                L"\\StringFileInfo\\%04x%04x\\FileDescription",
                v12,
                v13);
        v11 = v14;
        if ( v14 >= 0 )
        {
          v18 = 0LL;
          v20 = 0;
          if ( !VerQueryValueW(v8, lpSubBlock, &v18, &v20) || !v18 || !v20 )
          {
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpSubBlock);
            LocalFree(v8);
            return -2147023083;
          }
          v15 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  (char *)a2,
                  L"%s");
          v11 = v15;
          if ( v15 >= 0 )
          {
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpSubBlock);
            LocalFree(v8);
            return 0;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAD,
            (int)"shell\\shell32\\shprsht.cpp",
            (const char *)(unsigned int)v15);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpSubBlock);
          LocalFree(v8);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA2,
            (int)"shell\\shell32\\shprsht.cpp",
            (const char *)(unsigned int)v14);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpSubBlock);
          LocalFree(v8);
        }
      }
      else
      {
        LastError = GetLastError();
        v11 = LastError;
        if ( LastError > 0 )
          v11 = (unsigned __int16)LastError | 0x80070000;
        LocalFree(v8);
      }
      return v11;
    }
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (int)"shell\\shell32\\shprsht.cpp",
      (const char *)0x8007000ELL);
    return v9;
  }
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
