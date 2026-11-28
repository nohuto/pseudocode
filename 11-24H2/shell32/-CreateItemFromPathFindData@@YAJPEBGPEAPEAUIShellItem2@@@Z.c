/*
 * XREFs of ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x180083164
 * Callers:
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18008304C (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x180023DA4 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036280 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800556A0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateItemFromPathFindData(
        const unsigned __int16 *a1,
        struct IShellItem2 **ppv,
        __int64 a3,
        const char *a4)
{
  const WCHAR *v5; // rsi
  PWSTR v6; // rbx
  __int64 v7; // rdi
  char *FirstFileW; // r14
  HRESULT v9; // edi
  LPBC ppbc; // [rsp+20h] [rbp-E0h] BYREF
  PWSTR pszPath; // [rsp+28h] [rbp-D8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF

  v5 = a1;
  *ppv = 0LL;
  v6 = 0LL;
  pszPath = 0LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a1[v7] );
  if ( a1[v7 - 1] == 92 )
  {
    wil::make_cotaskmem_string_nothrow((wil *)&ppbc, a1, 0xFFFFFFFFFFFFFFFFuLL, a4);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&pszPath,
      (void **)&ppbc);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&ppbc);
    v6 = pszPath;
    if ( !pszPath )
    {
      v9 = -2147024882;
      goto LABEL_9;
    }
    v9 = PathCchRemoveBackslash(pszPath, v7 + 1);
    v5 = v6;
    if ( v9 < 0 )
      goto LABEL_9;
  }
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  ppbc = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
  CreateBindCtx(0, &ppbc);
  FirstFileW = (char *)FindFirstFileW(v5, &FindFileData);
  if ( FirstFileW != (char *)-1LL )
    wil::ShellBindContextHelper::SetFindData((wil::ShellBindContextHelper *)&ppbc, &FindFileData);
  v9 = SHCreateItemFromParsingName(v5, ppbc, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)ppv);
  if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    FindClose(FirstFileW);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
LABEL_9:
  if ( v6 )
    CoTaskMemFree(v6);
  return (unsigned int)v9;
}
