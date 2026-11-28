/*
 * XREFs of ?Initialize@CScopeTreeRootFilter@@QEAAJXZ @ 0x1804306F0
 * Callers:
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x1804300FC (-CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CScopeTreeRootFilter::Initialize(void **this)
{
  HRESULT v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  ppidl = 0LL;
  v2 = SHGetKnownFolderIDList(&FOLDERID_RecycleBinFolder, 0, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, this + 3);
    ILFree(ppidl);
  }
  return (unsigned int)v2;
}
