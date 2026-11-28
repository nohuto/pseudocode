/*
 * XREFs of ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x180256254
 * Callers:
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18025AEB0 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18001CD2C (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180049A48 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z @ 0x18024C068 (-CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z.c)
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z @ 0x180258E08 (-_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x180259058 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 */

_BOOL8 __fastcall CCDBurn::_HandleApply(CCDBurn *this, HWND a2)
{
  int VolumeNameForDriveIndex; // ebx
  HWND DlgItem; // rbx
  int v6; // eax
  unsigned int v7; // edi
  const WCHAR *v8; // rax
  HWND v9; // rbx
  int v10; // eax
  const WCHAR *v11; // rax
  unsigned int DriveNumberW; // eax
  LSTATUS v13; // eax
  int iDrive[4]; // [rsp+30h] [rbp-2A8h] BYREF
  WCHAR cTitle[40]; // [rsp+40h] [rbp-298h] BYREF
  unsigned __int16 v17[264]; // [rsp+90h] [rbp-248h] BYREF

  VolumeNameForDriveIndex = 0;
  if ( !*((_DWORD *)this + 167) )
    return VolumeNameForDriveIndex >= 0;
  DlgItem = GetDlgItem(a2, 14386);
  v6 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
  LOWORD(v7) = 12617;
  if ( v6 == -1 )
  {
LABEL_11:
    VolumeNameForDriveIndex = -2147418113;
    goto LABEL_12;
  }
  v8 = (const WCHAR *)SendMessageW(DlgItem, 0x150u, v6, 0LL);
  VolumeNameForDriveIndex = CCDBurn::_SetCurrentStashFolderOnDrive(v8);
  v7 = ((VolumeNameForDriveIndex >> 31) & 0xFFFFFFCD) + 12617;
  if ( VolumeNameForDriveIndex >= 0 )
  {
    v9 = GetDlgItem(a2, 14385);
    v10 = SendMessageW(v9, 0x147u, 0LL, 0LL);
    if ( v10 != -1 )
    {
      v11 = (const WCHAR *)SendMessageW(v9, 0x150u, v10, 0LL);
      DriveNumberW = PathGetDriveNumberW(v11);
      VolumeNameForDriveIndex = _GetVolumeNameForDriveIndex(DriveNumberW, v17);
      if ( VolumeNameForDriveIndex >= 0 )
      {
        VolumeNameForDriveIndex = CCDBurn::_SetDefaultBurnVolumeName(v17, 0);
        if ( VolumeNameForDriveIndex >= 0 )
        {
          iDrive[0] = IsDlgButtonChecked(a2, 14390) == 1;
          v13 = SHSetValueW(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
                  L"Auto Eject",
                  4u,
                  iDrive,
                  4u);
          VolumeNameForDriveIndex = v13;
          if ( v13 > 0 )
            VolumeNameForDriveIndex = (unsigned __int16)v13 | 0x80070000;
          if ( VolumeNameForDriveIndex >= 0 )
          {
            *((_DWORD *)this + 167) = 0;
            return VolumeNameForDriveIndex >= 0;
          }
        }
      }
      goto LABEL_12;
    }
    goto LABEL_11;
  }
LABEL_12:
  cTitle[0] = 0;
  iDrive[0] = 0;
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)this + 132, iDrive) >= 0 )
    CDBurn_GetPropertyApplyErrorTitle(iDrive[0], cTitle);
  ShellMessageBoxW(g_hinst, a2, (LPCWSTR)(unsigned __int16)v7, cTitle, 0x30u);
  return VolumeNameForDriveIndex >= 0;
}
