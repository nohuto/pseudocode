/*
 * XREFs of MiCountWslesInPageTable
 * Callers:
 *     MiRebuildPageTableAges
 * Callees:
 *     MiCountWslesInPageTableRange
 */

volatile signed __int32 *__fastcall MiCountWslesInPageTable(__int64 a1, unsigned __int64 a2, _OWORD *a3, char a4)
{
  __int64 v6; // r8
  unsigned __int64 v8; // rbx

  *a3 = 0LL;
  a3[1] = 0LL;
  v6 = 512LL;
  v8 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( ((v8 >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL )
  {
    MiCountWslesInPageTableRange(
      a1,
      8 * (((unsigned __int64)qword_140E2F500 >> 39) & 0x1FF) - 0x90482413000LL,
      ((__int64)(8 * (((unsigned __int64)qword_140E2F510 >> 39) & 0x1FF)
               - 8 * (((unsigned __int64)qword_140E2F500 >> 39) & 0x1FF)) >> 3)
    + 1,
      (__int64)a3,
      a4);
    v6 = 256LL;
  }
  return MiCountWslesInPageTableRange(a1, v8 & 0xFFFFFFFFFFFFF000uLL, v6, (__int64)a3, a4);
}
