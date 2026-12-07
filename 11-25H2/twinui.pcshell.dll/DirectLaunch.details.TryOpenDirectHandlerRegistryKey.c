/*
 * XREFs of ?TryOpenDirectHandlerRegistryKey@details@DirectLaunch@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z
 * Callers:
 *     ?TryGetHandlerWindowFromRegistry@details@DirectLaunch@@YAPEAUHWND__@@V?$basic_zstring_view@G@wil@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HKEY *__fastcall DirectLaunch::details::TryOpenDirectHandlerRegistryKey(HKEY *a1)
{
  HKEY *v2; // rax
  bool *v3; // r8
  unsigned int ShellSessionSubKey; // eax
  HKEY v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY v8; // [rsp+50h] [rbp+18h] BYREF

  if ( DirectLaunch::g_tryOpenDirectHandlerRegistryKeyFn )
  {
    DirectLaunch::g_tryOpenDirectHandlerRegistryKeyFn(a1, 131097LL);
  }
  else
  {
    v8 = 0LL;
    v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v8);
    ShellSessionSubKey = CreateShellSessionSubKey(L"DirectLaunchHandlers", 0x20019u, v3, v2);
    if ( ShellSessionSubKey )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        247LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\DirectLaunch\\inc\\DirectLaunchCommon.h",
        (const char *)ShellSessionSubKey);
      *a1 = 0LL;
      *a1 = 0LL;
    }
    else
    {
      v5 = v8;
      v8 = 0LL;
      *a1 = v5;
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v8);
  }
  return a1;
}
