/*
 * XREFs of HIDSM_WaitingForPDOsToPowerOff @ 0x18000BCC0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x18000BCE4 (HidpFdoSendDxIrpsToAllPDOs.c)
 */

__int64 __fastcall HIDSM_WaitingForPDOsToPowerOff(__int64 a1)
{
  HidpFdoSendDxIrpsToAllPDOs(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
