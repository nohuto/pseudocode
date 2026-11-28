/*
 * XREFs of HIDSM_SendingWaitWake @ 0x180016B00
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendWaitWakeIrp @ 0x180016B1C (HidpFdoSendWaitWakeIrp.c)
 */

__int64 __fastcall HIDSM_SendingWaitWake(__int64 a1)
{
  return HidpFdoSendWaitWakeIrp(*(PVOID *)(a1 + 960));
}
