/*
 * XREFs of ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 * Callers:
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z
 *     ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z
 *     ?SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 *     ?SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z
 *     ?SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z
 *     ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z
 *     ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegSetBOOL(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  HKEY v5; // rdi
  LSTATUS v6; // ebx
  HKEY hKey; // [rsp+78h] [rbp+10h] BYREF
  BOOL Data; // [rsp+88h] [rbp+20h] BYREF

  hKey = 0LL;
  v5 = a1;
  Data = a4 != 0;
  if ( a2 && *a2 )
  {
    v6 = RegCreateKeyExW(a1, a2, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
    if ( v6 )
    {
      goto LABEL_8;
    }
    a1 = hKey;
  }
  else
  {
    hKey = a1;
  }
  v6 = RegSetValueExW(a1, a3, 0, 4u, (const BYTE *)&Data, 4u);
  if ( hKey != v5 )
  {
    RegCloseKey(hKey);
  }
LABEL_8:
  if ( v6 > 0 )
  {
    return (unsigned __int16)v6 | 0x80070000;
  }
  return (unsigned int)v6;
}
