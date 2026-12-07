/*
 * XREFs of ?IsWSLPrefix@Wsl@@YA_NPEBG@Z
 * Callers:
 *     ?HideForWSLRootFolder@CFilePropSheetPage@@AEAAXXZ
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 * Callees:
 *     <none>
 */

char __fastcall Wsl::IsWSLPrefix(LPCWSTR pszPath, const unsigned __int16 *a2)
{
  char v2; // bl

  v2 = 0;
  if ( pszPath && (PathIsPrefixW(L"\\\\wsl", pszPath) || PathIsPrefixW(L"\\\\wsl$", pszPath)) )
  {
    return 1;
  }
  return v2;
}
