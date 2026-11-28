/*
 * XREFs of HIDSM_SendingD0ResumingFromS0Idle @ 0x18000B3F0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendD0IrpInS0Idle @ 0x18000B414 (HidpFdoSendD0IrpInS0Idle.c)
 */

__int64 __fastcall HIDSM_SendingD0ResumingFromS0Idle(__int64 a1)
{
  HidpFdoSendD0IrpInS0Idle(*(PVOID *)(a1 + 960));
  return 1000LL;
}
