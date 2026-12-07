/*
 * XREFs of EfspIsAesKeyValid
 * Callers:
 *     EfsSameContext
 * Callees:
 *     EfspTraceLogAssert
 */

__int64 __fastcall EfspIsAesKeyValid(__int64 a1, _BYTE *a2)
{
  if ( a1 && (unsigned __int64)(*(_QWORD *)(a1 + 8) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    *a2 = 1;
    return 0LL;
  }
  else
  {
    *a2 = 0;
    EfspTraceLogAssert(a1, 6, 0x359u, 0xC00000E5);
    return 3221225701LL;
  }
}
