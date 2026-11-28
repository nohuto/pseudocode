/*
 * XREFs of SHChkDskDriveEx @ 0x180266BE4
 * Callers:
 *     ?ScanDskW_OnOk@@YAXPEAUHWND__@@@Z @ 0x180264470 (-ScanDskW_OnOk@@YAXPEAUHWND__@@@Z.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1802F9B5C (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x18030B2B4 (-_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180236598 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1802501CC (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x1802610A4 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 *     ?CheckAccessToDrive@@YAJPEBG@Z @ 0x180261640 (-CheckAccessToDrive@@YAJPEBG@Z.c)
 *     ?LoadFMIFS@@YAJPEAUFMIFS@@@Z @ 0x180263A4C (-LoadFMIFS@@YAJPEAUFMIFS@@@Z.c)
 *     SHFormatDrive @ 0x180266ED0 (SHFormatDrive.c)
 *     wcscmp_0 @ 0x1805E6F90 (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHChkDskDriveEx(HWND hWnd, char *a2)
{
  unsigned int v3; // ebx
  char v4; // di
  UINT DriveNumberW; // eax
  int v6; // eax
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  HRESULT v9; // eax
  HMODULE hLibModule[8]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp-80h] BYREF
  __int64 v13; // [rsp+88h] [rbp-78h] BYREF
  int v14; // [rsp+90h] [rbp-70h]
  WCHAR FileSystemNameBuffer[20]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR szVolumeName[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v3 = StringCchCopyW((char *)pszPath, 260LL, a2);
  v4 = 0;
  memset_0(hLibModule, 0, sizeof(hLibModule));
  v13 = 0LL;
  v14 = 0;
  if ( (v3 & 0x80000000) != 0 )
    return v3;
  v3 = -2147024774;
  if ( PathCchAddBackslash(pszPath, 0x104uLL) < 0 )
    return v3;
  if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x10u) )
  {
    ppv = 0LL;
    v6 = CheckAccessToDrive(pszPath);
    v3 = v6;
    if ( v6 == -2147024891 )
      goto LABEL_24;
    if ( v6 < 0 )
    {
LABEL_27:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      return v3;
    }
    if ( wcscmp_0(FileSystemNameBuffer, L"NTFS") || GetDriveTypeW(pszPath) == 2 )
      goto LABEL_22;
    if ( (int)LoadFMIFS((struct FMIFS *)hLibModule) < 0 )
      goto LABEL_24;
    if ( !GetVolumeNameForVolumeMountPointW(pszPath, szVolumeName, 0x104u) )
      goto LABEL_20;
    v7 = -1LL;
    do
      ++v7;
    while ( szVolumeName[v7] );
    v8 = 2 * v7 - 2;
    if ( v8 >= 0x208 )
      _report_rangecheckfailure();
    *(WCHAR *)((char *)szVolumeName + v8) = 0;
    if ( !((unsigned __int8 (__fastcall *)(WCHAR *, __int64 *, _QWORD))hLibModule[6])(szVolumeName, &v13, 0LL)
      || (v13 & 0x300000000LL) == 0 )
    {
LABEL_20:
      v4 = 1;
    }
    FreeLibrary(hLibModule[0]);
    if ( v4 )
LABEL_24:
      v9 = CoCreateInstanceAsAdmin(hWnd, &CLSID_CheckDiskDialog, &GUID_504b27aa_001f_4179_9ad0_663a37c317a9, &ppv);
    else
LABEL_22:
      v9 = CoCreateInstance(&CLSID_CheckDiskDialog, 0LL, 4u, &GUID_504b27aa_001f_4179_9ad0_663a37c317a9, &ppv);
    v3 = v9;
    if ( v9 >= 0 )
      v3 = (*(__int64 (__fastcall **)(LPVOID, HWND, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, hWnd, pszPath);
    goto LABEL_27;
  }
  if ( GetLastError() == 1005 )
  {
    if ( (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, hWnd, (LPCWSTR)0x708E, 0LL, 0x44u) == 6 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      SHFormatDrive(hWnd, DriveNumberW, 0, 0);
    }
  }
  else
  {
    MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, hWnd, (LPCWSTR)0x708F, 0LL, 0x30u);
  }
  return 0;
}
