/*
 * XREFs of PoBlockConsoleSwitch
 * Callers:
 *     PnprQuiesceDevices
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopIssueActionRequest
 *     PoPowerOffMonitor
 * Callees:
 *     PoBlockConsoleSwitchEx
 */

__int64 __fastcall PoBlockConsoleSwitch(__int64 a1)
{
  ULONG v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  PoBlockConsoleSwitchEx(a1, &v2, 0LL);
  return v2;
}
