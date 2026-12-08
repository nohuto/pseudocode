/*
 * XREFs of Register_GetExtendedTBCTRBStatusEnable
 * Callers:
 *     Controller_SetRunStopBitDuringRecovery
 *     Controller_Start
 * Callees:
 *     Register_GetExtendedTBCTRBStatusSupported
 */

bool __fastcall Register_GetExtendedTBCTRBStatusEnable(__int64 a1)
{
  bool result; // al
  __int64 v2; // rcx

  result = Register_GetExtendedTBCTRBStatusSupported(a1);
  if ( result )
  {
    return (*(_QWORD *)(*(_QWORD *)(v2 + 8) + 744LL) & 0x1000LL) == 0;
  }
  return result;
}
