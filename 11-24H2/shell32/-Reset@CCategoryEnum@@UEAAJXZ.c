/*
 * XREFs of ?Reset@CCategoryEnum@@UEAAJXZ @ 0x1802D3ED0
 * Callers:
 *     ?Reset@CCategoryEnum@@W7EAAJXZ @ 0x1802D3EF0 (-Reset@CCategoryEnum@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCategoryEnum::Reset(CCategoryEnum *this)
{
  *((_DWORD *)this + 42) = 0;
  return 0LL;
}
