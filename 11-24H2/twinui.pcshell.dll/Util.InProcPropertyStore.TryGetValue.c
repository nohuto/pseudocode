/*
 * XREFs of ?TryGetValue@InProcPropertyStore@Util@@UEAA?AUhstring@winrt@@_KAEBU34@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$check_win32@K@winrt@@YAXKAEBUslim_source_location@impl@0@@Z
 *     ??$make_unique@$$BY0A@G$0A@@std@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@0@_K@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$unique_ptr@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@U?$default_delete@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?TryOpenKeyForHwnd@Util@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@_J@Z
 */

// Hidden C++ exception states: #wind=2
winrt::hstring *__fastcall Util::InProcPropertyStore::TryGetValue(
        __int64 a1,
        winrt::hstring *a2,
        __int64 a3,
        winrt::hstring *a4)
{
  const WCHAR *v6; // rax
  const WCHAR *v7; // rax
  const unsigned __int16 *v8; // rbx
  LSTATUS ValueW; // eax
  __int64 v10; // r8
  const struct std::nothrow_t *v11; // rdx
  DWORD pcbData; // [rsp+40h] [rbp-40h] BYREF
  DWORD pdwType[3]; // [rsp+44h] [rbp-3Ch] BYREF
  HKEY hkey; // [rsp+50h] [rbp-30h] BYREF
  PVOID pvData; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+60h] [rbp-20h] BYREF
  __int128 v18; // [rsp+68h] [rbp-18h]

  Util::TryOpenKeyForHwnd(&hkey, a3);
  if ( !hkey
    || (pcbData = 0,
        pdwType[0] = 0,
        v6 = winrt::hstring::c_str(a4),
        RegGetValueW(hkey, 0LL, v6, 2u, pdwType, 0LL, &pcbData)) )
  {
    winrt::hstring::hstring(a2, &::pvData);
  }
  else
  {
    std::make_unique<unsigned short [0],0>(&pvData, ++pcbData);
    v17 = 0;
    v18 = 0LL;
    v7 = winrt::hstring::c_str(a4);
    v8 = (const unsigned __int16 *)pvData;
    ValueW = RegGetValueW(hkey, 0LL, v7, 2u, 0LL, pvData, &pcbData);
    winrt::check_win32<unsigned long>(ValueW, &v17, v10);
    v8[pcbData - 1] = 0;
    winrt::hstring::hstring(a2, v8);
    std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(&pvData, v11);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  return a2;
}
