/*
 * XREFs of GetDurationFormatWorker @ 0x180055B50
 * Callers:
 *     GetDurationFormatEx @ 0x180053DD0 (GetDurationFormatEx.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180055BF8 (GetLocaleNullStringFromArrayInPool.c)
 */

__int64 __fastcall GetDurationFormatWorker(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  unsigned __int64 v7; // r11
  __int64 LocaleNullStringFromArrayInPool; // rax

  v7 = a4;
  if ( a3 )
    v7 = 10000000 * (unsigned __int64)a3[7] / 0x3E8 + 10000000 * (a3[6] + 60 * (a3[5] + 60 * (a3[4] + 24LL * a3[3])));
  LocaleNullStringFromArrayInPool = a5;
  if ( !a5 )
    LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                        *(_QWORD *)(a1 + 48),
                                        *(unsigned int *)(*(_QWORD *)(a1 + 40) + 104LL),
                                        0LL);
  return DoFormatDuration(v7, LocaleNullStringFromArrayInPool, a6, a7);
}
