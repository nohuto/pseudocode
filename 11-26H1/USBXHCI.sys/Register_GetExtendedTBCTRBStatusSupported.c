/*
 * XREFs of Register_GetExtendedTBCTRBStatusSupported
 * Callers:
 *     Controller_Start
 *     Register_GetExtendedTBCTRBStatusEnable
 * Callees:
 *     Register_GetExtendedTBCEnable
 */

bool __fastcall Register_GetExtendedTBCTRBStatusSupported(__int64 a1)
{
  __int64 v1; // rcx

  return Register_GetExtendedTBCEnable(a1) && (*(_DWORD *)(v1 + 108) & 0x80u) != 0;
}
