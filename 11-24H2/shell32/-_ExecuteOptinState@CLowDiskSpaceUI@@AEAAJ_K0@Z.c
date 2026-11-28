/*
 * XREFs of ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z @ 0x180280F4C
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1800F5F04 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18001C014 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18012D594 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x1801D0D34 (--$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEA.c)
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x18022F590 (-SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x18027F408 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteOptinState(CLowDiskSpaceUI *this, unsigned __int64 a2, unsigned __int64 a3)
{
  char v4; // di
  int StorageDeviceLowDiskState2; // eax
  unsigned int v6; // ebx
  signed int v8; // esi
  int v9; // ebx
  HKEY v10; // rcx
  char v11; // [rsp+40h] [rbp-30h] BYREF
  char v12; // [rsp+41h] [rbp-2Fh] BYREF
  char v13[2]; // [rsp+42h] [rbp-2Eh] BYREF
  int v14; // [rsp+44h] [rbp-2Ch] BYREF
  int v15; // [rsp+48h] [rbp-28h] BYREF
  int v16; // [rsp+4Ch] [rbp-24h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+5Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v19 = 0;
  v18 = 0;
  v16 = 0;
  v4 = 4;
  v15 = a3 >> 20;
  v14 = a2 >> 20;
  v11 = 0;
  StorageDeviceLowDiskState2 = GetStorageDeviceLowDiskState2(0LL, 0LL, 0LL, &v16, 0LL, 0LL);
  v6 = StorageDeviceLowDiskState2;
  if ( StorageDeviceLowDiskState2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C6,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)StorageDeviceLowDiskState2);
    return v6;
  }
  if ( !v16 )
    return 2147947423LL;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    L"OptinToastFired",
    &v19);
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    L"OptOutButtonClicked",
    &v18);
  v8 = ResetStoragePolicySettings();
  v9 = (v8 >> 31) & 3;
  if ( v8 >= 0 )
  {
    v8 = SetStoragePolicySettings(0LL, 0LL);
    if ( v8 < 0 || (v8 = CLowDiskSpaceUI::_DoStorageSenseToast((__int64)this, 3), v4 = 5, v8 < 0) )
    {
      LOBYTE(v9) = v4;
    }
    else
    {
      SystemTimeAsFileTime = 0LL;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      SHRegSetFILETIME(
        v10,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
        L"LastInstallTimeLowStorageNotify",
        (BYTE *)&SystemTimeAsFileTime);
      SystemTimeAsFileTime.dwLowDateTime = SHRegSetDWORD(
                                             HKEY_CURRENT_USER,
                                             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                                             L"OptinToastFired",
                                             1);
      if ( (SystemTimeAsFileTime.dwLowDateTime & 0x80000000) != 0 )
      {
        LOBYTE(v9) = 6;
        goto LABEL_9;
      }
    }
  }
  SystemTimeAsFileTime.dwLowDateTime = v8;
LABEL_9:
  v12 = v4;
  v13[0] = v9;
  Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
    (int *)&v19,
    (int *)&v18,
    &v15,
    &v14,
    (int *)&SystemTimeAsFileTime,
    v13,
    &v12,
    &v11);
  return (unsigned int)v8;
}
