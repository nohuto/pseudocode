/*
 * XREFs of ??$_Large_integer_to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0IH@Z @ 0x1805A0D44
 * Callers:
 *     ??$__to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format@0@II@Z @ 0x1805A10F8 (--$__to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$__append_n_digits@D@std@@YAXIIQEAD@Z @ 0x1805A0EEC (--$__append_n_digits@D@std@@YAXIIQEAD@Z.c)
 *     ??$__append_nine_digits@D@std@@YAXIQEAD@Z @ 0x1805A0FD8 (--$__append_nine_digits@D@std@@YAXIQEAD@Z.c)
 *     ?__decimalLength9@std@@YAII@Z @ 0x1805A2D74 (-__decimalLength9@std@@YAII@Z.c)
 */

__int64 __fastcall std::_Large_integer_to_chars<char>(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned int v8; // edx
  __int64 v9; // r10
  int v10; // esi
  _DWORD *v11; // r11
  unsigned int v12; // r8d
  __int64 v13; // r15
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rdi
  bool v16; // zf
  unsigned int v17; // r9d
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // rsi
  unsigned int v23[4]; // [rsp+20h] [rbp-58h]
  _DWORD v24[4]; // [rsp+30h] [rbp-48h] BYREF

  *(_OWORD *)v23 = 0LL;
  v8 = a4 << (a5 & 0x1F);
  v9 = ((unsigned int)(a5 + 55) >> 5) - 1;
  if ( (a5 & 0x1Fu) > 8 )
  {
    v23[((unsigned int)(a5 + 55) >> 5) - 2] = v8;
    v8 = a4 >> (32 - (a5 & 0x1F));
  }
  v10 = 0;
  v23[v9] = v8;
  if ( (unsigned int)(a5 + 55) >> 5 != 1 )
  {
    v11 = v24;
    while ( 1 )
    {
      v12 = v23[v9];
      LODWORD(v13) = v9;
      v23[v9] = v12 / 0x3B9ACA00;
      v14 = v12 % 0x3B9ACA00;
      do
      {
        v13 = (unsigned int)(v13 - 1);
        v15 = v23[v13] | (v14 << 32);
        v23[v13] = v15 / 0x3B9ACA00;
        v14 = v15 % 0x3B9ACA00;
      }
      while ( (_DWORD)v13 );
      *v11 = v14;
      ++v10;
      ++v11;
      if ( !(v12 / 0x3B9ACA00) )
      {
        v16 = (_DWORD)v9 == 1;
        v9 = (unsigned int)(v9 - 1);
        if ( v16 )
          break;
      }
    }
  }
  v17 = v23[0];
  if ( v23[0] < 0x3B9ACA00 )
    v18 = std::__decimalLength9(v23[0]);
  else
    v18 = 10LL;
  if ( a3 - a2 >= (unsigned int)(v10 + v18 + 8 * v10) )
  {
    std::__append_n_digits<char>((unsigned int)v18, v17, a2);
    v19 = v10 - 1;
    v20 = a2 + v18;
    v21 = v10 - 1;
    if ( v19 >= 0 )
    {
      do
      {
        std::__append_nine_digits<char>((unsigned int)v24[v21], v20);
        v20 += 9LL;
        --v21;
      }
      while ( v21 >= 0 );
    }
    *(_DWORD *)(a1 + 8) = 0;
    *(_QWORD *)a1 = v20;
  }
  else
  {
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
  }
  return a1;
}
