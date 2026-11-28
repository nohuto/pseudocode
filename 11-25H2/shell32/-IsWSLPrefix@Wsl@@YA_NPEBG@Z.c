/*
 * XREFs of ?IsWSLPrefix@Wsl@@YA_NPEBG@Z @ 0x18026AF1C
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180087690 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?HideForWSLRootFolder@CFilePropSheetPage@@AEAAXXZ @ 0x180391864 (-HideForWSLRootFolder@CFilePropSheetPage@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall Wsl::IsWSLPrefix(LPCWSTR pszPath, const unsigned __int16 *a2)
{
  char v2; // bl

  v2 = 0;
  if ( pszPath && (PathIsPrefixW(L"\\\\wsl", pszPath) || PathIsPrefixW(L"\\\\wsl$", pszPath)) )
    return 1;
  return v2;
}
