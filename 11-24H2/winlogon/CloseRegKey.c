/*
 * XREFs of CloseRegKey @ 0x1400A913C
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 *     DeleteSetupShutdownRequest @ 0x1400A926C (DeleteSetupShutdownRequest.c)
 *     GetSetupCommandLine @ 0x1400A92F4 (GetSetupCommandLine.c)
 *     QuerySetupDWORDValue @ 0x1400A958C (QuerySetupDWORDValue.c)
 *     SetRespecializeFlag @ 0x1400A9668 (SetRespecializeFlag.c)
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400A97A4 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     SetSetupType @ 0x1400A99F0 (SetSetupType.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 */

__int64 __fastcall CloseRegKey(HKEY a1)
{
  unsigned __int32 v1; // ebx

  v1 = RegCloseKey(a1);
  if ( v1
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v1);
  }
  return v1;
}
