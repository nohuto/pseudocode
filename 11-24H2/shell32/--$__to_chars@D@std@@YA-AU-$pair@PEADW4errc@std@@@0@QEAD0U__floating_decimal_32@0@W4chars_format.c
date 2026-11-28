/*
 * XREFs of ??$__to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format@0@II@Z @ 0x1805A10F8
 * Callers:
 *     ??$__f2s_buffered_n@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z @ 0x1805A1070 (--$__f2s_buffered_n@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$_Large_integer_to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0IH@Z @ 0x1805A0D44 (--$_Large_integer_to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0IH@Z.c)
 *     ??$fill_n@PEADHD@std@@YAPEADPEADHAEBD@Z @ 0x1805A1470 (--$fill_n@PEADHD@std@@YAPEADPEADHAEBD@Z.c)
 *     ?__decimalLength9@std@@YAII@Z @ 0x1805A2D74 (-__decimalLength9@std@@YAII@Z.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

__int64 __fastcall std::__to_chars<char>(__int64 a1, char *a2, __int64 a3, unsigned int a4, __int64 a5, int a6, int a7)
{
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // r9d
  int v13; // r10d
  __int64 v14; // rbx
  int v15; // r11d
  int v16; // ebp
  unsigned int v17; // ebp
  unsigned int v18; // ecx
  char *v19; // r8
  unsigned int v20; // ecx
  __int64 v21; // rax
  char *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rax
  unsigned int v26; // r15d
  unsigned int v27; // r11d
  unsigned int v28; // ecx
  unsigned __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // r9
  char v32; // r9
  __int64 v33; // rax
  __int64 v34; // r15
  char v35; // al
  char v37[16]; // [rsp+30h] [rbp-48h] BYREF
  int v38; // [rsp+40h] [rbp-38h]

  v9 = std::__decimalLength9(a4);
  v14 = v9;
  v15 = v9 + v13;
  v16 = v9 + v13 - 1;
  v38 = v16;
  if ( (unsigned int)(v16 + 4) > 9 )
  {
    v26 = 1;
    if ( v11 - (__int64)a2 >= v9 + (v9 > 1) + 4 )
    {
      v27 = 0;
      while ( v12 >= 0x2710 )
      {
        v28 = v12 % 0x2710;
        v12 /= 0x2710u;
        v29 = v9 - (unsigned __int64)v27;
        v27 += 4;
        *(_WORD *)&a2[v29 - 1] = *(_WORD *)&std::__DIGIT_TABLE<char>[2 * (v28 % 0x64)];
        *(_WORD *)&a2[v29 - 3] = *(_WORD *)&std::__DIGIT_TABLE<char>[2 * (v28 / 0x64)];
      }
      if ( v12 >= 0x64 )
      {
        v30 = 2 * (v12 % 0x64);
        v12 /= 0x64u;
        *(_WORD *)&a2[v14 - v27 - 1] = *(_WORD *)&std::__DIGIT_TABLE<char>[v30];
      }
      if ( v12 < 0xA )
      {
        v32 = v12 + 48;
      }
      else
      {
        v31 = 2 * v12;
        a2[2] = std::__DIGIT_TABLE<char>[(unsigned int)(v31 + 1)];
        v32 = std::__DIGIT_TABLE<char>[v31];
      }
      *a2 = v32;
      if ( (unsigned int)v14 > 1 )
      {
        a2[1] = 46;
        v26 = v14 + 1;
      }
      v33 = v26;
      v34 = v26 + 1;
      a2[v33] = 101;
      if ( v16 < 0 )
        v16 = -v16;
      v35 = 45;
      if ( v38 >= 0 )
        v35 = 43;
      a2[v34] = v35;
      *(_WORD *)&a2[(unsigned int)(v34 + 1)] = *(_WORD *)&std::__DIGIT_TABLE<char>[2 * v16];
      v25 = (unsigned int)v14 + ((unsigned int)v14 > 1) + 4;
      goto LABEL_47;
    }
    goto LABEL_31;
  }
  if ( v13 < 0 )
  {
    if ( v15 <= 0 )
      v17 = 2 - v13;
    else
      v17 = v9 + 1;
  }
  else
  {
    v17 = v9 + v13;
    if ( v12 == 1 )
      v17 = v15 - `std::__to_chars<char>'::`33'::_Adjustment[v13];
  }
  if ( v11 - (__int64)a2 < v17 )
  {
LABEL_31:
    *(_QWORD *)a1 = v11;
    *(_DWORD *)(a1 + 8) = 132;
    return a1;
  }
  if ( v13 <= 0 )
  {
    v19 = (char *)(v17 + v10);
LABEL_16:
    while ( v12 >= 0x2710 )
    {
      v20 = v12 % 0x2710;
      v12 /= 0x2710u;
      *((_WORD *)v19 - 1) = *(_WORD *)&std::__DIGIT_TABLE<char>[2 * (v20 % 0x64)];
      v19 -= 4;
      *(_WORD *)v19 = *(_WORD *)&std::__DIGIT_TABLE<char>[2 * (v20 / 0x64)];
    }
    if ( v12 >= 0x64 )
    {
      v19 -= 2;
      v21 = 2 * (v12 % 0x64);
      v12 /= 0x64u;
      *(_WORD *)v19 = *(_WORD *)&std::__DIGIT_TABLE<char>[v21];
    }
    if ( v12 < 0xA )
      *(v19 - 1) = v12 + 48;
    else
      *((_WORD *)v19 - 1) = *(_WORD *)&std::__DIGIT_TABLE<char>[2 * v12];
    if ( v13 > 0 )
    {
      v22 = &a2[v14];
      v23 = (unsigned int)v13;
LABEL_28:
      v37[0] = 48;
      std::fill_n<char *,int,char>(v22, v23, v37);
      goto LABEL_29;
    }
    if ( v13 )
    {
      if ( v15 <= 0 )
      {
        *(_WORD *)a2 = 11824;
        v23 = (unsigned int)-v15;
        v22 = a2 + 2;
        goto LABEL_28;
      }
      v24 = v15;
      memmove_0(a2, a2 + 1, v15);
      a2[v24] = 46;
    }
LABEL_29:
    v25 = v17;
LABEL_47:
    *(_DWORD *)(a1 + 8) = 0;
    *(_QWORD *)a1 = &a2[v25];
    return a1;
  }
  if ( v13 <= 10 )
  {
    _BitScanForward(&v18, v12);
    if ( v12 >> v18 <= `std::__to_chars<char>'::`50'::_Max_shifted_mantissa[v13] )
    {
      v19 = &a2[v9];
      goto LABEL_16;
    }
  }
  std::_Large_integer_to_chars<char>(a1, (__int64)a2, v11, a6 | 0x800000, a7 - 150);
  return a1;
}
