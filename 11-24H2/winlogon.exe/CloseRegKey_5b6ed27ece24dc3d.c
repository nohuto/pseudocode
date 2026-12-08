/*
 * XREFs of CloseRegKey
 * Callers:
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z
 *     DeleteSetupShutdownRequest
 *     GetSetupCommandLine
 *     QuerySetupDWORDValue
 *     SetRespecializeFlag
 *     SetSetupType
 *     WinMain
 * Callees:
 *     WPP_SF_d
 */

__int64 __fastcall CloseRegKey(HKEY a1)
{
  unsigned __int32 v1; // ebx

  v1 = RegCloseKey(a1);
  if ( v1
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v1);
  }
  return v1;
}
