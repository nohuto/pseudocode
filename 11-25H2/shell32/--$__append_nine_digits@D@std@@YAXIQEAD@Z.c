/*
 * XREFs of ??$__append_nine_digits@D@std@@YAXIQEAD@Z @ 0x1805B6AF8
 * Callers:
 *     ??$_Large_integer_to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0IH@Z @ 0x1805B6864 (--$_Large_integer_to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0IH@Z.c)
 * Callees:
 *     ??$fill_n@PEADHD@std@@YAPEADPEADHAEBD@Z @ 0x1805B6F90 (--$fill_n@PEADHD@std@@YAPEADPEADHAEBD@Z.c)
 */

__int64 __fastcall std::__append_nine_digits<char>(unsigned int a1, _BYTE *a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax
  _WORD *v4; // r10
  __int64 v5; // r11
  unsigned int v6; // ecx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( a1 )
  {
    v4 = a2 + 5;
    v5 = 2LL;
    do
    {
      v6 = v2 % 0x2710;
      v2 /= 0x2710u;
      v4[1] = *(_WORD *)&std::__DIGIT_TABLE<char>[2 * (v6 % 0x64)];
      result = *(unsigned __int16 *)&std::__DIGIT_TABLE<char>[2 * (v6 / 0x64)];
      *v4 = result;
      v4 -= 2;
      --v5;
    }
    while ( v5 );
    *a2 = v2 + 48;
  }
  else
  {
    v7 = 48;
    return std::fill_n<char *,int,char>(a2, 9LL, &v7);
  }
  return result;
}
