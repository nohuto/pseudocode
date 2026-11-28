/*
 * XREFs of ?TryGetRegistryRootLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AW4ShellitemParsingNameRootLoc@@PEAUIShellItem@@@Z @ 0x1802F1A1C
 * Callers:
 *     ??0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@P6APEBVPiiSafeKnownFolder@@PEBG@Z@Z @ 0x1802DA584 (--0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@AEBVPiiSafeShellitemPar.c)
 *     ?PopulatePathShape@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAAXPEAUIShellItem@@PEAUDriveTypeCache@2@@Z @ 0x1802EBE24 (-PopulatePathShape@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAAXPEAUISh.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z @ 0x180201C38 (-get@-$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ReturnMatchingRegistryFolder@PiiSafeFolderList@@QEAA?AW4ShellitemParsingNameRootLoc@@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x18026C75C (-ReturnMatchingRegistryFolder@PiiSafeFolderList@@QEAA-AW4ShellitemParsingNameRootLoc@@AEAV-$uniq.c)
 *     PiiSafeShellitemParsingNameHelpers::IsLibrary_0 @ 0x1802E8F4C (PiiSafeShellitemParsingNameHelpers--IsLibrary_0.c)
 */

char __fastcall FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::TryGetRegistryRootLocationNonBlocking(
        IUnknown *a1)
{
  HRESULT v3; // ebx
  __int64 v4; // rcx
  char v5; // bl
  LPVOID v6; // rax
  void **v7; // [rsp+20h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-30h] BYREF
  char v9; // [rsp+30h] [rbp-28h]
  void *v10; // [rsp+38h] [rbp-20h] BYREF

  if ( !a1 )
    return -4;
  v10 = 0LL;
  ppidl = 0LL;
  v7 = &v10;
  v9 = 1;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v7);
  if ( v3 >= 0 )
  {
    v6 = wil::details::static_lazy<PiiSafeFolderList>::get(
           v4,
           _lambda_8a5fbf835690efcf02570e7e9326c5fe_::_lambda_invoker_cdecl_);
    if ( !v6 || (v5 = PiiSafeFolderList::ReturnMatchingRegistryFolder((__int64)v6, (LPCITEMIDLIST *)&v10)) == 0 )
    {
      v5 = -126;
      if ( !PiiSafeShellitemParsingNameHelpers::IsLibrary_0(a1) )
        v5 = 1;
    }
  }
  else
  {
    v5 = -4;
  }
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(&v10, 0LL);
  return v5;
}
