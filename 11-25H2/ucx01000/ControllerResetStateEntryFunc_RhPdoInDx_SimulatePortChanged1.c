/*
 * XREFs of ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1 @ 0x14001FF10
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_PortChanged @ 0x14000AAEC (RootHub_PortChanged.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1(__int64 a1)
{
  RootHub_PortChanged(*(_QWORD *)(a1 + 344));
  return 3957588034LL;
}
