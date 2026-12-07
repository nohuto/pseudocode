/*
 * XREFs of ?TryGetHandlerWindowFromRegistry@details@DirectLaunch@@YAPEAUHWND__@@V?$basic_zstring_view@G@wil@@@Z
 * Callers:
 *     ?TryDirectLaunchAumid@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@AEBV?$function@$$A6A_NPEAUHWND__@@@Z@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?TryOpenDirectHandlerRegistryKey@details@DirectLaunch@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z
 */

__int64 __fastcall DirectLaunch::details::TryGetHandlerWindowFromRegistry(const WCHAR **a1)
{
  const WCHAR *v2; // r8
  __int64 v3; // rbx
  unsigned int pvData; // [rsp+58h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF
  HKEY hkey; // [rsp+68h] [rbp+20h] BYREF

  DirectLaunch::details::TryOpenDirectHandlerRegistryKey(&hkey);
  if ( !hkey || (v2 = *a1, pvData = 0, pcbData = 4, RegGetValueW(hkey, 0LL, v2, 0x10u, 0LL, &pvData, &pcbData)) )
  {
    v3 = 0LL;
  }
  else
  {
    v3 = pvData;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  return v3;
}
