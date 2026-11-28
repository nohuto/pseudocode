/*
 * XREFs of QuerySetupDWORDValue @ 0x1400A8F90
 * Callers:
 *     WinMain @ 0x14005AD20 (WinMain.c)
 *     CheckForSetupRequiredShutdown @ 0x1400A8A54 (CheckForSetupRequiredShutdown.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x1400A8DE0 (-IsSetupInProgress@@YAHXZ.c)
 *     ?SetSetupExitCode@@YAXPEAK@Z @ 0x1400A9114 (-SetSetupExitCode@@YAXPEAK@Z.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140065370 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     WPP_SF_DS @ 0x140093084 (WPP_SF_DS.c)
 *     CloseRegKey @ 0x1400A8B40 (CloseRegKey.c)
 *     OpenSetupKey @ 0x1400A8E4C (OpenSetupKey.c)
 */

__int64 __fastcall QuerySetupDWORDValue(LPCWSTR lpValueName, LPBYTE lpData)
{
  unsigned __int32 v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  DWORD Type; // [rsp+60h] [rbp+18h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+20h] BYREF

  hKey = 0LL;
  Type = 0;
  cbData = 4;
  v4 = OpenSetupKey(0x20019u, &hKey);
  if ( !v4 )
  {
    v4 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
          v4,
          (__int64)lpValueName);
      }
    }
    else if ( Type != 4 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    CloseRegKey(hKey);
  }
  return v4;
}
