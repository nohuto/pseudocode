/*
 * XREFs of OpenSetupKey
 * Callers:
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z
 *     DeleteSetupShutdownRequest
 *     GetSetupCommandLine
 *     QuerySetupDWORDValue
 *     SetRespecializeFlag
 *     SetSetupType
 * Callees:
 *     WPP_SF_d
 */

__int64 __fastcall OpenSetupKey(REGSAM samDesired, PHKEY phkResult)
{
  unsigned __int32 v2; // ebx

  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, samDesired, phkResult);
  if ( v2
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v2);
  }
  return v2;
}
