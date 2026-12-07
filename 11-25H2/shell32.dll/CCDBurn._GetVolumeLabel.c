/*
 * XREFs of ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z
 * Callers:
 *     ?_CreateDefaultPropBag@CCDBurn@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     __security_check_cookie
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
          {
            v6 = 0;
          }
        }
      }
    }
    if ( v6 )
    {
      if ( LoadStringW(g_hinst, 0x3117u, Buffer, 17) )
      {
        GetDateFormatW(0x400u, 0, 0LL, Buffer, lpDateStr, 17);
      }
    }
  }
}
