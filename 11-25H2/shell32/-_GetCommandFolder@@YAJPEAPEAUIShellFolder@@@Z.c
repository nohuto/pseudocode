/*
 * XREFs of ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1801C2F9C
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x18005E308 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x18035F7F0 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x180360D30 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
