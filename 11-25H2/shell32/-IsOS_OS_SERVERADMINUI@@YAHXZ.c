/*
 * XREFs of ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x1801B9574
 * Callers:
 *     ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z @ 0x180019AA0 (-RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z.c)
 *     ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x18048A020 (-GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z @ 0x1804C4168 (-_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z.c)
 *     ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z @ 0x18055BF90 (-GetSetting@CShellDispatch@@UEAAJJPEAF@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 IsOS_OS_SERVERADMINUI(void)
{
  unsigned int v0; // ebx
  int v2; // [rsp+40h] [rbp-18h] BYREF
  DWORD v3; // [rsp+44h] [rbp-14h] BYREF

  v0 = 0;
  v3 = 4;
  v2 = 0;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ServerAdminUI",
          0x18u,
          0LL,
          &v2,
          &v3) )
    return v2 != 0;
  return v0;
}
