/*
 * XREFs of ?Reset@CACLMRU@@UEAAJXZ @ 0x18028AE20
 * Callers:
 *     ?Reset@CEnumUICommand@@W7EAAJXZ @ 0x18028AE30 (-Reset@CEnumUICommand@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMRU::Reset(CACLMRU *this)
{
  *((_DWORD *)this + 13) = 0;
  return 0LL;
}
