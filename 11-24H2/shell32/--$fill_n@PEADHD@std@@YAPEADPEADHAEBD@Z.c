/*
 * XREFs of ??$fill_n@PEADHD@std@@YAPEADPEADHAEBD@Z @ 0x1805A1470
 * Callers:
 *     ??$__append_nine_digits@D@std@@YAXIQEAD@Z @ 0x1805A0FD8 (--$__append_nine_digits@D@std@@YAXIQEAD@Z.c)
 *     ??$__to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format@0@II@Z @ 0x1805A10F8 (--$__to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format.c)
 * Callees:
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

char *__fastcall std::fill_n<char *,int,char>(char *a1, int a2, unsigned __int8 *a3)
{
  __int64 v4; // rbx

  if ( a2 <= 0 )
    return a1;
  v4 = a2;
  memset_0(a1, *a3, a2);
  return &a1[v4];
}
