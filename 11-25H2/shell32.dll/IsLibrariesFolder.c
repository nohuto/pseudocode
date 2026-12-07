/*
 * XREFs of ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z
 * Callees:
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __
 *     __security_check_cookie
 */

__int64 __fastcall IsLibrariesFolder(struct IShellItem *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r8d
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  GetKnownFolderId(a1, &v5, a3);
  if ( _(&v5, &FOLDERID_Libraries) || _(&v5, &FOLDERID_UsersLibraries) )
  {
    return 1;
  }
  return v3;
}
