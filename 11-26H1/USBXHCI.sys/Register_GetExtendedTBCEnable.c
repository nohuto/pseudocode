/*
 * XREFs of Register_GetExtendedTBCEnable
 * Callers:
 *     Controller_SetRunStopBitDuringRecovery
 *     Controller_Start
 *     Register_GetExtendedTBCTRBStatusSupported
 * Callees:
 *     <none>
 */

bool __fastcall Register_GetExtendedTBCEnable(__int64 a1)
{
  return (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x800LL) == 0 && (*(_BYTE *)(a1 + 108) & 0x50) == 80;
}
