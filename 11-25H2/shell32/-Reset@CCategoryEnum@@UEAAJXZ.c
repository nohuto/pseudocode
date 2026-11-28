/*
 * XREFs of ?Reset@CCategoryEnum@@UEAAJXZ @ 0x1802D5750
 * Callers:
 *     ?Reset@CCategoryEnum@@W7EAAJXZ @ 0x1802D5770 (-Reset@CCategoryEnum@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCategoryEnum::Reset(CCategoryEnum *this)
{
  *((_DWORD *)this + 42) = 0;
  return 0LL;
}
