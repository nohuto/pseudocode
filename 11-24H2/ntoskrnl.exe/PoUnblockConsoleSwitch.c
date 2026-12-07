/*
 * XREFs of PoUnblockConsoleSwitch
 * Callers:
 *     PnprWakeDevices
 *     PoPowerOffMonitor
 * Callees:
 *     PopDispatchStateCallout
 */

__int64 __fastcall PoUnblockConsoleSwitch(__int64 a1, int a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  *(_DWORD *)(a1 + 32) = 7;
  return PopDispatchStateCallout(a1, (__int64)&v3);
}
