/*
 * XREFs of ?SendConsoleDisplayWnf@@YAXH@Z
 * Callers:
 *     PowerConnectionEvent
 *     UserPowerInfoCallout
 * Callees:
 *     <none>
 */

void __fastcall SendConsoleDisplayWnf(int a1)
{
  bool Buffer; // [rsp+50h] [rbp+8h] BYREF

  Buffer = a1 > 0;
  ZwUpdateWnfStateData(&WNF_PO_CONSOLE_DISPLAY_REQUEST_ACTIVE, &Buffer, 1u, 0LL, 0LL, 0, 0);
}
