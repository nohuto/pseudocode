/*
 * XREFs of CanWriteToFolderItem @ 0x180531C34
 * Callers:
 *     IsValidSaveLocationUsingFlags @ 0x1805328D8 (IsValidSaveLocationUsingFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x1802CAC58 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CanWriteToFolderItem(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v3; // ebx
  int v4; // edi
  HANDLE FileW; // rax
  LPCWSTR lpFileName; // [rsp+40h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  lpFileName = 0LL;
  v3 = 1;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &lpFileName) >= 0 )
  {
    v4 = 0;
    FileW = CreateFileW(lpFileName, 0x80000100, 5u, 0LL, 3u, 0x2000000u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v4 = 1;
      CloseHandle(FileW);
    }
    v3 = v4;
    CoTaskMemFree((LPVOID)lpFileName);
    if ( !v4 && !(unsigned int)IsNetworkItem(a1) )
      LOBYTE(v3) = (unsigned int)CheckElevatedPermissionToShellItem(a1, 1179926LL) == 0;
  }
  return v3;
}
