/*
 * XREFs of ??$__append_n_digits@D@std@@YAXIIQEAD@Z @ 0x1805A0EEC
 * Callers:
 *     ??$_Large_integer_to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0IH@Z @ 0x1805A0D44 (--$_Large_integer_to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0IH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::__append_n_digits<char>(unsigned int a1, unsigned int a2, _BYTE *a3)
{
  unsigned int v3; // r11d
  __int64 v4; // r10
  unsigned int i; // r9d
  unsigned int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 result; // rax
  __int64 v11; // rax
  __int64 v12; // rcx

  v3 = 0;
  v4 = a1;
  for ( i = a2; i >= 0x2710; *(_WORD *)&a3[v9 - 4] = *(_WORD *)&std::__DIGIT_TABLE<char>[2 * (v7 / 0x64)] )
  {
    v7 = i % 0x2710;
    i /= 0x2710u;
    v8 = v3;
    v3 += 4;
    v9 = v4 - v8;
    result = *(unsigned __int16 *)&std::__DIGIT_TABLE<char>[2 * (v7 % 0x64)];
    *(_WORD *)&a3[v9 - 2] = result;
  }
  if ( i >= 0x64 )
  {
    v11 = 2 * (i % 0x64);
    i /= 0x64u;
    v12 = v4 - v3;
    result = *(unsigned __int16 *)&std::__DIGIT_TABLE<char>[v11];
    v3 += 2;
    *(_WORD *)&a3[v12 - 2] = result;
  }
  if ( i < 0xA )
  {
    *a3 = i + 48;
  }
  else
  {
    result = *(unsigned __int16 *)&std::__DIGIT_TABLE<char>[2 * i];
    *(_WORD *)&a3[v4 - v3 - 2] = result;
  }
  return result;
}
