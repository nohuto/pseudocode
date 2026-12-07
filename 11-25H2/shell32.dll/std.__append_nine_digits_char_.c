/*
 * XREFs of ??$__append_nine_digits@D@std@@YAXIQEAD@Z
 * Callers:
 *     ??$_Large_integer_to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0IH@Z
 * Callees:
 *     ??$fill_n@PEADHD@std@@YAPEADPEADHAEBD@Z
 */

char *__fastcall std::__append_nine_digits<char>(unsigned int a1, char *a2)
{
  unsigned int v2; // r8d
  char *result; // rax
  _WORD *v4; // r10
  __int64 v5; // r11
  unsigned int v6; // ecx
  unsigned __int8 v7; // [rsp+30h] [rbp+8h] BYREF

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
      result = (char *)*(unsigned __int16 *)&std::__DIGIT_TABLE<char>[2 * (v6 / 0x64)];
      *v4 = (_WORD)result;
      v4 -= 2;
      --v5;
    }
    while ( v5 );
    *a2 = v2 + 48;
  }
  else
  {
    v7 = 48;
    return std::fill_n<char *,int,char>(a2, 9, &v7, (__int64)a2);
  }
  return result;
}
