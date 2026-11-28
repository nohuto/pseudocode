/*
 * XREFs of ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x18025943C
 * Callers:
 *     ?_CreateDefaultPropBag@CCDBurn@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180255240 (-_CreateDefaultPropBag@CCDBurn@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025DE20 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1804887F0 (-_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x18001E8A0 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18008BD58 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CCDBurn::_GetVolumeLabel(char *a1, int iDrive, LPWSTR lpDateStr)
{
  int v6; // edi
  int v7; // [rsp+40h] [rbp-68h] BYREF
  WCHAR pszRoot[2]; // [rsp+48h] [rbp-60h] BYREF
  WCHAR Buffer[20]; // [rsp+50h] [rbp-58h] BYREF

  *lpDateStr = 0;
  if ( (int)CCDBurn::_GetCachedMediaInfo((const unsigned __int16 *)a1, L"Disc Label", lpDateStr, 0x22u) < 0 )
  {
    v7 = 0;
    v6 = 1;
    if ( (int)CCDBurn::_GetCachedMediaInfo((const unsigned __int16 *)a1, L"Blank Disc", &v7, 4u) >= 0 && !v7 )
    {
      *(_DWORD *)pszRoot = iDrive;
      if ( iDrive == -1 )
      {
        CCDBurn::_GetDriveIndexForVolumeName(a1, (int *)pszRoot);
        iDrive = *(_DWORD *)pszRoot;
      }
      if ( iDrive >= 0 )
      {
        PathBuildRootW(pszRoot, iDrive);
        if ( pszRoot[0] )
        {
          if ( GetVolumeInformationW(pszRoot, lpDateStr, 0x11u, 0LL, 0LL, 0LL, 0LL, 0) )
            v6 = 0;
        }
      }
    }
    if ( v6 )
    {
      if ( LoadStringW(g_hinst, 0x3117u, Buffer, 17) )
        GetDateFormatW(0x400u, 0, 0LL, Buffer, lpDateStr, 17);
    }
  }
}
