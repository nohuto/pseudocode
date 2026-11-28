/*
 * XREFs of ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x1802A6F1C
 * Callers:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x18013F424 (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z @ 0x1803751F4 (-ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z.c)
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x180375384 (-ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180182BC0 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall IsLibrariesFolder(struct IShellItem *a1, __int64 a2, int a3)
{
  unsigned int v3; // r8d
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  GetKnownFolderId(a1, &v5, a3);
  if ( _(&v5, &FOLDERID_Libraries) || _(&v5, &FOLDERID_UsersLibraries) )
    return 1;
  return v3;
}
