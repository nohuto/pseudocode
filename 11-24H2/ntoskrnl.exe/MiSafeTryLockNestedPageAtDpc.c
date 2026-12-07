/*
 * XREFs of MiSafeTryLockNestedPageAtDpc
 * Callers:
 *     MiLockMultipleZeroChunks
 * Callees:
 *     MiIsDecayPfn
 */

__int64 __fastcall MiSafeTryLockNestedPageAtDpc(ULONG_PTR a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rdx

  v2 = 0;
  if ( a1 > qword_140E2DD60 && !MiIsDecayPfn(a1, a2, 0LL) )
  {
    return 0LL;
  }
  v3 = 48 * a1 - 0x220000000000LL;
  if ( (*(_QWORD *)(v3 + 40) & 0x40000000000000LL) == 0 )
  {
    return 0LL;
  }
  LOBYTE(v2) = !_interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL);
  return v2;
}
