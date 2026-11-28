/*
 * XREFs of ??$_Floating_to_chars@$00M@std@@YA?AUto_chars_result@0@PEADQEADMW4chars_format@0@H@Z @ 0x1805A0C40
 * Callers:
 *     ??$hstring_convert@M@impl@winrt@@YA?AUhstring@1@M@Z @ 0x1805A14AC (--$hstring_convert@M@impl@winrt@@YA-AUhstring@1@M@Z.c)
 * Callees:
 *     ??$__f2s_buffered_n@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z @ 0x1805A1070 (--$__f2s_buffered_n@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall std::_Floating_to_chars<1,float>(__int64 a1, _BYTE *a2, _BYTE *a3, double a4)
{
  int v6; // ecx
  char v7; // dl
  int v8; // ecx
  const char *v9; // rdx
  signed __int64 v10; // rdi
  __int64 v11; // rax
  _BYTE v13[24]; // [rsp+30h] [rbp-18h] BYREF

  v6 = _mm_cvtsi128_si32(*(__m128i *)&a4);
  if ( v6 >= 0 )
  {
    v7 = 0;
LABEL_6:
    if ( (v6 & 0x7F800000) != 0x7F800000 )
    {
      v11 = std::__f2s_buffered_n<char>(v13, a2);
      *(_QWORD *)a1 = *(_QWORD *)v11;
      *(_DWORD *)(a1 + 8) = *(_DWORD *)(v11 + 8);
      goto LABEL_19;
    }
    v8 = v6 & 0x7FFFFF;
    if ( v8 )
    {
      if ( v7 && v8 == 0x400000 )
      {
        v9 = "nan(ind)";
        v10 = 8LL;
LABEL_16:
        if ( a3 - a2 < v10 )
          goto LABEL_3;
        memcpy_0(a2, v9, v10);
        *(_DWORD *)(a1 + 8) = 0;
        *(_QWORD *)a1 = &a2[v10];
LABEL_19:
        *(_DWORD *)(a1 + 12) = 0;
        return a1;
      }
      if ( (v8 & 0x400000) == 0 )
      {
        v9 = "nan(snan)";
        v10 = 9LL;
        goto LABEL_16;
      }
      v9 = "nan";
    }
    else
    {
      v9 = "inf";
    }
    v10 = 3LL;
    goto LABEL_16;
  }
  v7 = 1;
  if ( a2 != a3 )
  {
    *a2++ = 45;
    v6 &= ~0x80000000;
    goto LABEL_6;
  }
LABEL_3:
  *(_QWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 132LL;
  return a1;
}
