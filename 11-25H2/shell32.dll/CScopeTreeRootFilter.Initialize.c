/*
 * XREFs of ?Initialize@CScopeTreeRootFilter@@QEAAJXZ
 * Callers:
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z
 * Callees:
 *     __security_check_cookie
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
