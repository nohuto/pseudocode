/*
 * XREFs of ??$__f2s_buffered_n@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z @ 0x1805A1070
 * Callers:
 *     ??$_Floating_to_chars@$00M@std@@YA?AUto_chars_result@0@PEADQEADMW4chars_format@0@H@Z @ 0x1805A0C40 (--$_Floating_to_chars@$00M@std@@YA-AUto_chars_result@0@PEADQEADMW4chars_format@0@H@Z.c)
 * Callees:
 *     ??$__to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format@0@II@Z @ 0x1805A10F8 (--$__to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format.c)
 *     ?__f2d@std@@YA?AU__floating_decimal_32@1@II@Z @ 0x1805A2DEC (-__f2d@std@@YA-AU__floating_decimal_32@1@II@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall std::__f2s_buffered_n<char>(__int64 a1, _BYTE *a2, _BYTE *a3, double a4)
{
  unsigned int v4; // r14d
  __int64 v8; // rax

  v4 = _mm_cvtsi128_si32(*(__m128i *)&a4);
  if ( v4 )
  {
    v8 = std::__f2d(v4 & 0x7FFFFF, v4 >> 23);
    std::__to_chars<char>(a1, a2, a3, v8);
  }
  else if ( a2 == a3 )
  {
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
  }
  else
  {
    *a2 = 48;
    *(_DWORD *)(a1 + 8) = 0;
    *(_QWORD *)a1 = a2 + 1;
  }
  return a1;
}
