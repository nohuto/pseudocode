/*
 * XREFs of ?Skip@CConnectionPointEnum@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Next@CConnectionPointEnum@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z
 */

__int64 __fastcall CConnectionPointEnum::Skip(CConnectionPointEnum *this, unsigned int a2)
{
  return CConnectionPointEnum::Next(this, a2, 0LL, 0LL);
}
