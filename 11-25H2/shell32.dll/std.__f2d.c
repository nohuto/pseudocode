/*
 * XREFs of ?__f2d@std@@YA?AU__floating_decimal_32@1@II@Z
 * Callers:
 *     ??$__f2s_buffered_n@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z
 * Callees:
 *     ?__multipleOfPowerOf5@std@@YA_NII@Z
 */

__int64 __fastcall std::__f2d(int a1, unsigned int a2)
{
  int v2; // ebx
  int v3; // r8d
  int v4; // r9d
  unsigned int v5; // r10d
  unsigned int v6; // ecx
  int v7; // eax
  __int64 v8; // rbp
  unsigned int v9; // r8d
  char v10; // r11
  char v11; // r12
  char v12; // r14
  __int64 v13; // r13
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rbp
  int v18; // r9d
  unsigned int v19; // edx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rax
  unsigned int v22; // r8d
  __int64 j; // kr00_8
  unsigned int v24; // r8d
  __int64 i; // kr08_8
  unsigned int v26; // r8d
  bool v27; // zf
  char v28; // cl
  unsigned int v29; // r8d
  __int64 k; // kr20_8
  __int64 v32; // [rsp+20h] [rbp-58h]
  unsigned int v33; // [rsp+20h] [rbp-58h]
  char v34; // [rsp+80h] [rbp+8h]
  char v35; // [rsp+90h] [rbp+18h]
  __int64 v36; // [rsp+90h] [rbp+18h]
  unsigned int v37; // [rsp+98h] [rbp+20h]

  v2 = 0;
  v3 = a1;
  v4 = -151;
  if ( a2 )
  {
    v4 = a2 - 152;
    a1 |= 0x800000u;
  }
  v34 = a1 & 1;
  v5 = 4 * a1;
  v6 = 4 * a1 + 2;
  if ( v3 || a2 <= 1 )
  {
    v7 = 1;
    v35 = 1;
  }
  else
  {
    v7 = 0;
    v35 = 0;
  }
  v8 = v6;
  v9 = v5 - v7 - 1;
  v32 = v6;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( v4 < 0 )
  {
    v19 = (unsigned int)(-732923 * v4) >> 20;
    LODWORD(v13) = v19 + v4;
    v37 = -(v19 + v4);
    v20 = (unsigned __int64)(&std::__FLOAT_POW5_SPLIT)[v37];
    v33 = -1217359 * (v19 + v4);
    v15 = (v5 * HIDWORD(v20) + (((unsigned int)v20 * (unsigned __int64)v5) >> 32)) >> ((unsigned __int8)v19
                                                                                     - (unsigned __int8)(v33 >> 19)
                                                                                     + 28);
    v21 = (HIDWORD(v20) * v8 + (((unsigned __int64)(unsigned int)v20 * v8) >> 32)) >> ((unsigned __int8)v19
                                                                                     - (unsigned __int8)(v33 >> 19)
                                                                                     + 28);
    LODWORD(v16) = v21;
    v17 = (v9 * HIDWORD(v20) + (((unsigned int)v20 * (unsigned __int64)v9) >> 32)) >> ((unsigned __int8)v19
                                                                                     - (unsigned __int8)(v33 >> 19)
                                                                                     + 28);
    if ( !v19 )
    {
      goto LABEL_25;
    }
    if ( ((int)v21 - 1) / 0xAu <= (unsigned int)v17 / 0xA )
    {
      v12 = (unsigned int)((v5 * ((unsigned __int64)(&std::__FLOAT_POW5_SPLIT)[v37 + 1] >> 32)
                          + ((v5 * (unsigned __int64)(unsigned int)(&std::__FLOAT_POW5_SPLIT)[v37 + 1]) >> 32)) >> ((unsigned __int8)v19 - (unsigned __int8)((v33 + 1217359) >> 19) + 27))
          % 0xA;
    }
    if ( v19 > 1 )
    {
      if ( v19 < 0x1F )
      {
        v18 = 0;
        if ( (((1 << (v19 - 1)) - 1) & v5) != 0 )
        {
          goto LABEL_30;
        }
        v11 = 1;
        goto LABEL_24;
      }
    }
    else
    {
LABEL_25:
      v11 = 1;
      if ( v34 )
      {
        LODWORD(v16) = v21 - 1;
      }
      else
      {
        v10 = v35;
      }
    }
    goto LABEL_28;
  }
  v13 = (unsigned int)(78913 * v4) >> 18;
  v14 = (unsigned __int64)(&std::__FLOAT_POW5_INV_SPLIT)[v13];
  v15 = (v5 * HIDWORD(v14) + ((v5 * (unsigned __int64)(unsigned int)v14) >> 32)) >> ((unsigned __int8)v13
                                                                                   + (unsigned __int8)((unsigned int)(1217359 * v13) >> 19)
                                                                                   - (unsigned __int8)v4
                                                                                   + 27);
  v16 = (HIDWORD(v14) * v32 + ((v32 * (unsigned __int64)(unsigned int)v14) >> 32)) >> ((unsigned __int8)v13
                                                                                     + (unsigned __int8)((unsigned int)(1217359 * v13) >> 19)
                                                                                     - (unsigned __int8)v4
                                                                                     + 27);
  v17 = (v9 * HIDWORD(v14) + ((v9 * (unsigned __int64)(unsigned int)v14) >> 32)) >> ((unsigned __int8)v13
                                                                                   + (unsigned __int8)((unsigned int)(1217359 * v13) >> 19)
                                                                                   - (unsigned __int8)v4
                                                                                   + 27);
  if ( (_DWORD)v13 )
  {
    if ( ((int)v16 - 1) / 0xAu <= (unsigned int)v17 / 0xA )
    {
      v12 = (unsigned int)((v5 * ((unsigned __int64)(&std::__FLOAT_POW5_INV_SPLIT)[(unsigned int)(v13 - 1)] >> 32)
                          + ((v5
                            * (unsigned __int64)(unsigned int)(&std::__FLOAT_POW5_INV_SPLIT)[(unsigned int)(v13 - 1)]) >> 32)) >> ((unsigned __int8)v13 + (unsigned __int8)((unsigned int)(1217359 * (v13 - 1)) >> 19) - (unsigned __int8)v4 + 26))
          % 0xA;
    }
    if ( (unsigned int)v13 > 9 )
    {
LABEL_28:
      v18 = 0;
      if ( v10 )
      {
        goto LABEL_24;
      }
      goto LABEL_29;
    }
  }
  if ( v5 != 5 * (v5 / 5) )
  {
    if ( v34 )
    {
      LODWORD(v16) = v16 - std::__multipleOfPowerOf5(v5 + 2, v13);
      v10 = 0;
    }
    else
    {
      v10 = std::__multipleOfPowerOf5(v9, v13);
    }
    goto LABEL_28;
  }
  v11 = std::__multipleOfPowerOf5(v5, v13);
  v18 = 0;
LABEL_29:
  if ( !v11 )
  {
LABEL_30:
    v24 = (3435973837u * (unsigned __int64)(unsigned int)v17) >> 32;
    for ( i = 3435973837LL * (unsigned int)v16; ; i = 3435973837LL * (HIDWORD(i) >> 3) )
    {
      v26 = v24 >> 3;
      if ( HIDWORD(i) >> 3 <= v26 )
      {
        break;
      }
      LODWORD(v17) = v26;
      ++v18;
      v12 = (unsigned int)v15 % 0xA;
      LODWORD(v15) = (unsigned int)v15 / 0xA;
      v24 = (3435973837u * (unsigned __int64)v26) >> 32;
    }
    v27 = (_DWORD)v15 == (_DWORD)v17;
    goto LABEL_49;
  }
LABEL_24:
  v22 = (3435973837u * (unsigned __int64)(unsigned int)v17) >> 32;
  for ( j = 3435973837LL * (unsigned int)v16; ; j = 3435973837LL * (HIDWORD(j) >> 3) )
  {
    v29 = v22 >> 3;
    if ( HIDWORD(j) >> 3 <= v29 )
    {
      break;
    }
    v28 = 0;
    v27 = (_DWORD)v17 == 10 * v29;
    LODWORD(v17) = v29;
    v10 &= v27;
    if ( !v12 )
    {
      v28 = v11;
    }
    v11 = v28;
    ++v18;
    v12 = (unsigned int)v15 % 0xA;
    LODWORD(v15) = (unsigned int)v15 / 0xA;
    v22 = (3435973837u * (unsigned __int64)v29) >> 32;
  }
  if ( v10 )
  {
    for ( k = 3435973837LL * (unsigned int)v17; (_DWORD)v17 == 10 * (HIDWORD(k) >> 3); k = 3435973837LL
                                                                                         * (HIDWORD(k) >> 3) )
    {
      LODWORD(v17) = HIDWORD(k) >> 3;
      ++v18;
      v11 &= v12 == 0;
      v12 = (unsigned int)v15 % 0xA;
      LODWORD(v15) = (unsigned int)v15 / 0xA;
    }
  }
  if ( v11 )
  {
    if ( v12 == 5 )
    {
      v12 = 5;
      if ( (v15 & 1) == 0 )
      {
        v12 = 4;
      }
    }
  }
  if ( (_DWORD)v15 == (_DWORD)v17 )
  {
    if ( v34 )
    {
      goto LABEL_51;
    }
    v27 = v10 == 0;
LABEL_49:
    if ( !v27 )
    {
      goto LABEL_50;
    }
LABEL_51:
    v2 = 1;
    goto LABEL_52;
  }
LABEL_50:
  if ( (unsigned __int8)v12 >= 5u )
  {
    goto LABEL_51;
  }
LABEL_52:
  HIDWORD(v36) = v18 + v13;
  LODWORD(v36) = v2 + v15;
  return v36;
}
