/*
 * XREFs of ?GetFlags@CRatingsControl@@UEAAJPEAH@Z @ 0x18041B820
 * Callers:
 *     ?GetFlags@CRatingsControl@@W7EAAJPEAH@Z @ 0x18041B840 (-GetFlags@CRatingsControl@@W7EAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::GetFlags(CRatingsControl *this, int *a2)
{
  *a2 = *((_DWORD *)this + 46);
  return 0LL;
}
