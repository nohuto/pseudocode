/*
 * XREFs of ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z
 *     ?FindLocalDiskLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAA?AW4ShellitemParsingNameRootLoc@@PEBGAEAEPEAUDriveTypeCache@2@@Z
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 *     ?TryGetRegistryRootLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AW4ShellitemParsingNameRootLoc@@PEAUIShellItem@@@Z
 * Callees:
 *     ??0PiiSafeFolderList@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 *     memset_0
 */

LPVOID __fastcall wil::details::static_lazy<PiiSafeFolderList>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  LPVOID v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( __std_init_once_begin_initialize(&`PiiSafeFolderList::Instance'::`2'::wrapper, 0, &v7, &v6) && v7 )
  {
    v4 = &`PiiSafeFolderList::Instance'::`2'::wrapper;
    v6 = &unk_180761BB0;
    memset_0(&unk_180761BB0, 0, 0x5A8uLL);
    PiiSafeFolderList::PiiSafeFolderList((PiiSafeFolderList *)&unk_180761BB0);
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<PiiSafeFolderList>::Completer::~Completer(&v4);
  }
  return v6;
}
