/*
 * XREFs of ?AreAnyStorageProvidersRegisteredForCurrentUser@@YA_NXZ @ 0x180343480
 * Callers:
 *     ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z @ 0x180170E30 (-ValidateDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W4.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804C5AF0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??R_lambda_c03aaa5880e7b5d8306fc59a0c5250b9_@@QEBA@XZ @ 0x180343264 (--R_lambda_c03aaa5880e7b5d8306fc59a0c5250b9_@@QEBA@XZ.c)
 */

bool AreAnyStorageProvidersRegisteredForCurrentUser(void)
{
  bool *v1; // [rsp+20h] [rbp-28h] BYREF
  char v2; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v1 = (bool *)&v2;
  _lambda_c03aaa5880e7b5d8306fc59a0c5250b9_::operator()(&v1);
  return v2;
}
