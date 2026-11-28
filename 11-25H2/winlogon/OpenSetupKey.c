/*
 * XREFs of OpenSetupKey @ 0x1400A8E4C
 * Callers:
 *     DeleteSetupShutdownRequest @ 0x1400A8C70 (DeleteSetupShutdownRequest.c)
 *     GetSetupCommandLine @ 0x1400A8CF8 (GetSetupCommandLine.c)
 *     QuerySetupDWORDValue @ 0x1400A8F90 (QuerySetupDWORDValue.c)
 *     SetRespecializeFlag @ 0x1400A906C (SetRespecializeFlag.c)
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400A91A8 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     SetSetupType @ 0x1400A93F4 (SetSetupType.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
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
