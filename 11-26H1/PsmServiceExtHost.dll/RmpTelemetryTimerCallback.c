/*
 * XREFs of ?RmpTelemetryTimerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampSystemDeleteValue@@YAJPEAUHKEY__@@PEBG@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpTelemetryLogGlobalState@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall RmpTelemetryTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        struct _RM_SERVICE_GLOBALS *Context,
        PTP_TIMER Timer)
{
  LSTATUS v4; // eax
  bool v5; // sf
  LSTATUS v6; // eax
  bool v7; // sf
  LSTATUS v8; // eax
  bool v9; // sf
  DWORD pulDeviceFamily; // [rsp+30h] [rbp-69h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-61h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v13[144]; // [rsp+50h] [rbp-49h] BYREF

  memset_0(v13, 0, 0x88uLL);
  pulDeviceFamily = 0;
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v13);
  hKey = 0LL;
  phkResult = 0LL;
  RmpAcquireGlobalLock();
  RmpTelemetryLogGlobalState(Context);
  *((_DWORD *)Context + 170) = GetTickCount();
  RmpReleaseGlobalLock();
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 3 )
  {
    v4 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"System\\CurrentControlSet\\Control\\Session Manager\\Memory Management",
           0,
           0x20006u,
           &hKey);
    v5 = v4 < 0;
    if ( v4 > 0 )
    {
      v5 = 1;
    }
    if ( !v5 )
    {
      v6 = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ResourceManager",
             0,
             0x20006u,
             &phkResult);
      v7 = v6 < 0;
      if ( v6 > 0 )
      {
        v7 = 1;
      }
      if ( !v7 )
      {
        v8 = RegDeleteValueW(phkResult, L"SimulateCommitSavings");
        v9 = v8 < 0;
        if ( v8 > 0 )
        {
          v9 = 1;
        }
        if ( !v9 )
        {
          HampSystemDeleteValue(hKey, L"SimulateCommitSavings");
        }
      }
    }
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( phkResult )
  {
    RegCloseKey(phkResult);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
}
