/*
 * XREFs of ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802A1958
 * Callers:
 *     CanIncludeInLibrary @ 0x18013F3B8 (CanIncludeInLibrary.c)
 *     ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802A1A3C (-CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802AA250 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?AutoIndexLocations@@YAJPEAUIShellItemArray@@@Z @ 0x18052066C (-AutoIndexLocations@@YAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsIndexerSupportedDriveType@@YAHPEBG@Z @ 0x1802A6D7C (-IsIndexerSupportedDriveType@@YAHPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    *(_DWORD *)a2 = v4;
  return v6;
}
