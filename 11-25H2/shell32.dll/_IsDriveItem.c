/*
 * XREFs of ?_IsDriveItem@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall _IsDriveItem(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  BOOL v2; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v2 = 0;
  pszPath = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))lpVtbl->GetDisplayName)(a1, 2147844096LL, &pszPath) >= 0 )
  {
    if ( PathIsRootW(pszPath) )
    {
      v2 = !PathIsUNCW(pszPath);
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v2;
}
