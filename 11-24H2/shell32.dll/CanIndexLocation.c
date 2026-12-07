/*
 * XREFs of ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?AutoIndexLocations@@YAJPEAUIShellItemArray@@@Z
 *     ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z
 *     CanIncludeInLibrary
 * Callees:
 *     ?IsIndexerSupportedDriveType@@YAHPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CanIndexLocation(struct IShellItem *a1, enum AIETYPE *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v4; // ebx
  unsigned int v6; // edi
  int v7; // eax
  LPCWSTR pszPath; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v10 = 0;
  pszPath = 0LL;
  v6 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a1, 1077936128LL, &v10) >= 0
    && v10 == 0x40000000
    && ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &pszPath) >= 0 )
  {
    if ( PathIsNetworkPathW(pszPath) )
    {
      v4 = 1;
    }
    else
    {
      v7 = IsIndexerSupportedDriveType(pszPath);
      LOBYTE(v6) = v7 != 0;
      v4 = v7 == 0 ? 2 : 0;
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  if ( a2 )
  {
    *(_DWORD *)a2 = v4;
  }
  return v6;
}
