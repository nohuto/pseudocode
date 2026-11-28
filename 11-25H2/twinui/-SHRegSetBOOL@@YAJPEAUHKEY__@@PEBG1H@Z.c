/*
 * XREFs of ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800C1C74
 * Callers:
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18010F370 (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801A1F8C (-GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 *     ?SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z @ 0x1801A26E8 (-SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z @ 0x1801A2874 (-SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z @ 0x1801A293C (-SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x1801A2A04 (-SetShareHistory@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z @ 0x1801A2B70 (-SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18027E960 (-_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell.c)
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x1802D2EC8 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18035AF9C (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x18038D3B0 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x18039BCE8 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegSetBOOL(HKEY a1, const WCHAR *a2, const WCHAR *a3, int a4)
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
      goto LABEL_8;
    a1 = hKey;
  }
  else
  {
    hKey = a1;
  }
  v6 = RegSetValueExW(a1, a3, 0, 4u, (const BYTE *)&Data, 4u);
  if ( hKey != v5 )
    RegCloseKey(hKey);
LABEL_8:
  if ( v6 > 0 )
    return (unsigned __int16)v6 | 0x80070000;
  return (unsigned int)v6;
}
