/*
 * XREFs of ?Reset@CACLMRU@@UEAAJXZ
 * Callers:
 *     ?Reset@CEnumUICommand@@W7EAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMRU::Reset(CACLMRU *this)
{
  *((_DWORD *)this + 13) = 0;
  return 0LL;
}
