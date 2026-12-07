/*
 * XREFs of KeCheckAndApplyBamQosOnCtxSwap
 * Callers:
 *     SwapContext
 * Callees:
 *     KeCheckAndApplyBamQos
 *     KeCheckAndApplyBamQosV1
 */

void __fastcall KeCheckAndApplyBamQosOnCtxSwap(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (KiVelocityFlags & 0x20000000) != 0 )
  {
    KeCheckAndApplyBamQosV1(a1, a2, a3);
  }
  else
  {
    KeCheckAndApplyBamQos(a1, a3);
  }
}
