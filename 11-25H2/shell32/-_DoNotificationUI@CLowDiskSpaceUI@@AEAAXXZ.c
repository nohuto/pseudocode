/*
 * XREFs of ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18007C5D4
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18027B4F8 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18007CA94 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801AC988 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x18022C0A0 (-SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$StorageToastBackupReminderNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z @ 0x1802728A4 (--$StorageToastBackupReminderNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEA.c)
 *     ??$StorageToastCloudConsentNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z @ 0x1802729EC (--$StorageToastCloudConsentNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKA.c)
 *     ??$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z @ 0x180272BEC (--$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWD.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x18027B5A8 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x18027D694 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 */

void __fastcall CLowDiskSpaceUI::_DoNotificationUI(CLowDiskSpaceUI *this)
{
  int ValueW; // eax
  CLowDiskSpaceUI *v3; // rcx
  _DWORD *v4; // rsi
  DWORD v5; // ebx
  int v6; // ecx
  HKEY v7; // rcx
  HKEY v8; // rcx
  HKEY v9; // rcx
  int FILETIME; // eax
  CLowDiskSpaceUI *v11; // rcx
  HKEY v12; // rcx
  int v13; // eax
  CLowDiskSpaceUI *v14; // rcx
  int DWORD; // eax
  HKEY v16; // rcx
  HKEY v17; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-59h] BYREF
  DWORD pcbData; // [rsp+B8h] [rbp+17h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+C0h] [rbp+1Fh] BYREF
  struct _FILETIME v21; // [rsp+C8h] [rbp+27h] BYREF

  SystemTimeAsFileTime = 0LL;
  *((_DWORD *)this + 9) = 0;
  if ( *((_DWORD *)this + 10) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    pcbData = 8;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
               L"LastInstallTimeLowStorageNotify",
               8u,
               0LL,
               &SystemTimeAsFileTime,
               &pcbData);
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    if ( ValueW >= 0 && pcbData == 8 )
    {
      if ( CLowDiskSpaceUI::_DurationFromNow(v3, &SystemTimeAsFileTime) < 0xC92A69C000LL )
        return;
    }
    else
    {
      SystemTimeAsFileTime = 0LL;
    }
    CoInitializeEx(0LL, 6u);
    v4 = (_DWORD *)((char *)this + 32);
    v5 = 1;
    v6 = *((_DWORD *)this + 8);
    if ( (unsigned int)(v6 - 6) <= 1 )
    {
      pcbData = 0;
      v21.dwLowDateTime = CLowDiskSpaceUI::_DoStorageSenseToast(this, v6 != 6);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      SHRegSetFILETIME(
        v17,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
        L"LastInstallTimeLowStorageNotify",
        &SystemTimeAsFileTime);
      if ( *v4 == 6 )
      {
        if ( (int)SHRegGetDWORD(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                    L"NumWinOldLowStorageNotify",
                    &pcbData) >= 0 )
          v5 = pcbData + 1;
        pcbData = v5;
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"NumWinOldLowStorageNotify",
          v5);
      }
      Shell32LoggingTelemetry::WinOldLowStorageNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
        &pcbData,
        (char *)this + 32,
        &v21);
    }
    else if ( v6 == 8 )
    {
      pcbData = 0;
      v21.dwLowDateTime = CLowDiskSpaceUI::_DoStorageSenseToast(this, 4LL);
      if ( (v21.dwLowDateTime & 0x80000000) == 0 )
      {
        if ( (int)SHRegGetDWORD(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                    L"CloudConsentToastCount",
                    &pcbData) >= 0 )
          v5 = pcbData + 1;
        pcbData = v5;
        v21.dwLowDateTime = SHRegSetDWORD(
                              HKEY_CURRENT_USER,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                              L"CloudConsentToastCount",
                              v5);
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      SHRegSetFILETIME(
        v7,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
        L"LastInstallTimeLowStorageNotify",
        &SystemTimeAsFileTime);
      Shell32LoggingTelemetry::StorageToastCloudConsentNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
        &pcbData,
        (char *)this + 32,
        &v21);
    }
    else if ( v6 == 9 )
    {
      pcbData = 0;
      v21.dwLowDateTime = CLowDiskSpaceUI::_DoStorageSenseToast(this, 5LL);
      if ( (v21.dwLowDateTime & 0x80000000) == 0 )
      {
        if ( (int)SHRegGetDWORD(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                    L"BackupReminderToastCount",
                    &pcbData) >= 0 )
          v5 = pcbData + 1;
        pcbData = v5;
        v21.dwLowDateTime = SHRegSetDWORD(
                              HKEY_CURRENT_USER,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                              L"BackupReminderToastCount",
                              v5);
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      SHRegSetFILETIME(
        v8,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
        L"LastInstallTimeLowStorageNotify",
        &SystemTimeAsFileTime);
      SHRegSetFILETIME(
        v9,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
        L"LastTimeBackupReminderNotify",
        &SystemTimeAsFileTime);
      Shell32LoggingTelemetry::StorageToastBackupReminderNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
        &pcbData,
        v4,
        &v21);
    }
    else if ( v6 <= 3 )
    {
      v21 = 0LL;
      FILETIME = SHRegGetFILETIME(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                   L"LastSilentDiskCleanupTime",
                   &v21);
      v11 = (CLowDiskSpaceUI *)(FILETIME + 0x80000000);
      if ( (int)v11 < 0 || FILETIME == -2147024894 )
      {
        if ( CLowDiskSpaceUI::_DurationFromNow(v11, &v21) <= 0xC92A69C000LL )
        {
          v13 = SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"LastDialogDisplayTime",
                  (struct _FILETIME *)((char *)this + 52));
          v14 = (CLowDiskSpaceUI *)(v13 + 0x80000000);
          if ( ((int)v14 < 0 || v13 == -2147024894)
            && CLowDiskSpaceUI::_DurationFromNow(v14, (const struct _FILETIME *)((char *)this + 52)) > 0xC92A69C000LL )
          {
            DWORD = SHRegGetDWORD(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                      L"DialogDisplayCount",
                      (unsigned int *)this + 20);
            if ( (int)(DWORD + 0x80000000) < 0 || DWORD == -2147024894 )
            {
              if ( *((_DWORD *)this + 20) >= 3u )
              {
                WinSqmIncrementDWORD(0LL, 12778LL, 1LL);
              }
              else
              {
                pExecInfo.cbSize = 112;
                pExecInfo.fMask = 1536;
                pExecInfo.lpFile = L"%SystemRoot%\\System32\\CloudNotifications.exe";
                pExecInfo.hwnd = 0LL;
                pExecInfo.lpParameters = L"/lowstorage";
                pExecInfo.lpVerb = 0LL;
                pExecInfo.lpDirectory = 0LL;
                *(_QWORD *)&pExecInfo.nShow = 1LL;
                memset(&pExecInfo.hInstApp, 0, 56);
                ShellExecuteExW(&pExecInfo);
                ++*((_DWORD *)this + 20);
                GetSystemTimeAsFileTime((LPFILETIME)((char *)this + 52));
                SHRegSetFILETIME(
                  v16,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"LastDialogDisplayTime",
                  (const struct _FILETIME *)((char *)this + 52));
                SHRegSetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"DialogDisplayCount",
                  *((_DWORD *)this + 20));
              }
            }
          }
        }
        else
        {
          CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait((CLowDiskSpaceUI *)0xC92A69C000LL);
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          SHRegSetFILETIME(
            v12,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
            L"LastSilentDiskCleanupTime",
            &SystemTimeAsFileTime);
        }
      }
    }
    CoUninitialize();
  }
}
