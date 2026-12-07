/*
 * XREFs of PopSendFanNoiseChangeWnf
 * Callers:
 *     PoInitSystem
 *     PopFanUpdateSpeed
 * Callees:
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PopSendFanNoiseChangeWnf(int a1)
{
  int Buffer; // [rsp+50h] [rbp+8h] BYREF

  Buffer = a1;
  return ZwUpdateWnfStateData(&WNF_PO_FAN_NOISE_CHANGE, &Buffer, 4u, 0LL, 0LL, 0, 0);
}
