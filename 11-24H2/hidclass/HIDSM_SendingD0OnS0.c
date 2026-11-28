/*
 * XREFs of HIDSM_SendingD0OnS0 @ 0x180018AF0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendD0Irp @ 0x180018B14 (HidpFdoSendD0Irp.c)
 */

__int64 __fastcall HIDSM_SendingD0OnS0(__int64 a1)
{
  HidpFdoSendD0Irp(*(PVOID *)(a1 + 960));
  return 2013LL;
}
