/*
 * XREFs of ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall _GetCommandFolder(struct IShellFolder **ppv)
{
  HRESULT v2; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-18h] BYREF

  *ppv = 0LL;
  pidl = 0LL;
  v2 = SHParseDisplayName(L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}", 0LL, (LPITEMIDLIST *)&pidl, 0, 0LL);
  if ( v2 >= 0 )
  {
    v2 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
    ILFree((LPITEMIDLIST)pidl);
  }
  return (unsigned int)v2;
}
