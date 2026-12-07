/*
 * XREFs of CreateStandardMonoPattern
 * Callers:
 *     FindCachedSMP
 *     GetCachedSMP
 * Callees:
 *     __security_check_cookie
 *     ComputeBytesPerScanLine
 *     DivFD6
 *     DrawCornerLine
 *     Feature_594176313__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 */

__int64 __fastcall CreateStandardMonoPattern(__int64 a1, __m128i *a2)
{
  __m128i v2; // xmm1
  int v3; // r13d
  unsigned int v4; // r12d
  BOOL v5; // edi
  unsigned __int8 v6; // r9
  unsigned __int8 v7; // cl
  unsigned int v8; // r10d
  unsigned int v9; // r11d
  int v10; // ecx
  unsigned int v11; // esi
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  unsigned int v17; // r8d
  int v18; // ecx
  unsigned int v19; // ecx
  int v20; // r11d
  unsigned int v21; // edi
  unsigned int v22; // eax
  unsigned __int16 v23; // r12
  unsigned __int16 v24; // ax
  int v25; // r14d
  _BYTE *v26; // r14
  _BYTE *v27; // r13
  size_t v28; // r8
  int v29; // ebx
  int v30; // ebx
  int v31; // ebx
  int v32; // ebx
  int v33; // ebx
  __int16 k; // ax
  int v35; // ecx
  int v36; // edx
  _BYTE *v37; // rax
  char v38; // cl
  char *v39; // rbx
  __int64 v40; // r12
  unsigned int v41; // edx
  unsigned __int16 v42; // ax
  char *v43; // rcx
  __int16 i; // di
  unsigned __int16 j; // dx
  char v46; // al
  unsigned __int16 v47; // [rsp+30h] [rbp-39h]
  int v48; // [rsp+34h] [rbp-35h]
  int v49; // [rsp+38h] [rbp-31h]
  __m128i v50; // [rsp+40h] [rbp-29h]
  _BYTE *Src; // [rsp+50h] [rbp-19h]
  int v52; // [rsp+58h] [rbp-11h]
  unsigned __int16 v53; // [rsp+5Ch] [rbp-Dh]
  unsigned int v54; // [rsp+60h] [rbp-9h]
  int v55; // [rsp+64h] [rbp-5h]
  int v56; // [rsp+6Ch] [rbp+3h]
  __int64 v58; // [rsp+78h] [rbp+Fh] BYREF
  int v59; // [rsp+80h] [rbp+17h]

  v2 = *a2;
  v3 = *(unsigned __int16 *)(a1 + 190);
  v4 = *(unsigned __int16 *)(a1 + 188);
  LOWORD(v54) = 0;
  v50 = *a2;
  v47 = *(_WORD *)(a1 + 190);
  Src = (_BYTE *)a2[1].m128i_i64[0];
  v52 = DivFD6(100, *(_DWORD *)(a1 + 192)) - 100;
  v5 = (_mm_cvtsi128_si32(v2) & 1) == 0;
  v48 = v5;
  v6 = _mm_cvtsi128_si32(_mm_srli_si128(v2, 4));
  if ( !v2.m128i_i8[4] )
  {
    v6 = 8;
  }
  v50.m128i_i8[4] = v6;
  v7 = v50.m128i_u8[5];
  if ( !v50.m128i_i8[5] )
  {
    v7 = 15;
  }
  v50.m128i_i8[5] = v7;
  v8 = ((v7 >> 1) + 100 * v4) / v7;
  v56 = v6;
  v9 = (v4 * v6 + 5) / 0xA;
  if ( v50.m128i_u8[3] > 9u )
  {
    if ( v50.m128i_u8[3] != 10 )
    {
      v10 = v50.m128i_u8[3] - 11;
      if ( v50.m128i_u8[3] != 11 )
      {
LABEL_17:
        v12 = v10 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                if ( (unsigned int)(v15 - 1) >= 2 )
                {
                  return 0LL;
                }
              }
            }
          }
        }
      }
    }
  }
  else if ( v50.m128i_u8[3] != 9 )
  {
    if ( !v50.m128i_i8[3] || v50.m128i_u8[3] == 1 || (v10 = v50.m128i_u8[3] - 2, v50.m128i_u8[3] == 2) )
    {
      v11 = (v8 + 50) / 0x64;
      v50.m128i_i16[4] = v11;
      if ( v50.m128i_i8[3] )
      {
        if ( v50.m128i_i8[3] == 1 )
        {
          v8 = 800;
        }
      }
      else
      {
        LOWORD(v11) = 8 * v50.m128i_u8[2];
        v50.m128i_i16[4] = v11;
      }
      v48 = v5;
      goto LABEL_26;
    }
    goto LABEL_17;
  }
  v17 = (unsigned __int16)(v50.m128i_u8[3] - 3);
  v18 = 0;
  v54 = v17 % 3;
  if ( (unsigned __int16)(v50.m128i_u8[3] - 3) % 3u )
  {
    LOBYTE(v18) = !v5;
    v48 = v18;
  }
  v19 = MonoPatRatio[v17 / 3];
  LOWORD(v11) = ((v19 >> 17) + 100 * v8) / HIWORD(v19);
  v50.m128i_i16[4] = v11;
  v8 = ((v19 >> 17) + v8 * (unsigned __int16)v19) / HIWORD(v19);
  v9 = ((v19 >> 17) + 10000 * v9) / HIWORD(v19);
LABEL_26:
  v20 = v9 - v52;
  if ( (_WORD)v4 != (_WORD)v3 )
  {
    v8 = ((v4 >> 1) + v8 * v3) / v4;
  }
  if ( !(_WORD)v11 )
  {
    LOWORD(v11) = 1;
    v50.m128i_i16[4] = 1;
  }
  v21 = (v8 + 50) / 0x64;
  v50.m128i_i16[5] = v21;
  if ( !(_WORD)v21 )
  {
    LOWORD(v21) = 1;
    v50.m128i_i16[5] = 1;
  }
  v22 = (v20 + 50) / 0x64u;
  if ( (unsigned __int16)v22 > (unsigned __int16)v11 )
  {
    LOWORD(v22) = v11 - 1;
  }
  v23 = 1;
  if ( (_WORD)v22 )
  {
    v23 = v22;
  }
  v24 = ComputeBytesPerScanLine(1u, v50.m128i_u8[2], (unsigned __int16)v11);
  v25 = (unsigned __int16)v21 * v24;
  v53 = v24;
  v50.m128i_i16[3] = v24;
  v55 = v24;
  v49 = v25;
  if ( (unsigned int)Feature_594176313__private_IsEnabledDeviceUsageNoInline() && v25 > 0xFFFF )
  {
    v58 = 0x103C6840CLL;
    v59 = v25;
    RtlLogUnexpectedCodepath((__int64)&v58);
  }
  v26 = Src;
  v27 = Src;
  if ( !Src )
  {
    goto LABEL_56;
  }
  if ( (unsigned int)Feature_594176313__private_IsEnabledDeviceUsageNoInline() )
  {
    v58 = (unsigned __int16)v49;
    v28 = v49;
  }
  else
  {
    v28 = (unsigned __int16)v49;
    v58 = (unsigned __int16)v49;
  }
  memset_0(Src, 0, v28);
  if ( v50.m128i_u8[3] <= 9u )
  {
    if ( v50.m128i_u8[3] == 9 )
    {
      goto LABEL_71;
    }
    if ( v50.m128i_i8[3] )
    {
      if ( v50.m128i_u8[3] != 1 )
      {
        v29 = v50.m128i_u8[3] - 2;
        if ( v50.m128i_u8[3] != 2 )
        {
          goto LABEL_48;
        }
      }
      v35 = ((unsigned __int16)v11 - v23) >> 1;
      v36 = 128 >> (v35 & 7);
      v37 = &Src[(unsigned __int64)(unsigned __int16)v35 >> 3];
      v38 = 0;
      do
      {
        do
        {
          --v23;
          v38 |= v36;
          LOBYTE(v36) = (unsigned __int8)v36 >> 1;
        }
        while ( (_BYTE)v36 && v23 );
        *v37 = v38;
        LOBYTE(v36) = 0x80;
        ++v37;
        v38 = 0;
      }
      while ( v23 );
      v39 = Src;
      v40 = (unsigned __int16)v21;
      do
      {
        memmove(v39, Src, v53);
        v39 += v53;
        --v40;
      }
      while ( v40 );
    }
    if ( v50.m128i_i8[3] != 1 )
    {
      v41 = ((v56 * (unsigned int)v47 + 5) / 0xA - v52 + 50) / 0x64;
      if ( (unsigned __int16)v41 >= (unsigned __int16)v21 )
      {
        LOWORD(v41) = v21 - 1;
      }
      v42 = 1;
      if ( (_WORD)v41 )
      {
        v42 = v41;
      }
      memset_0(&Src[v55 * (((unsigned __int16)v21 - v42) >> 1)], 255, v42 * v55);
    }
    goto LABEL_53;
  }
  if ( v50.m128i_u8[3] == 10 || (v29 = v50.m128i_u8[3] - 11, v50.m128i_u8[3] == 11) )
  {
LABEL_71:
    DrawCornerLine(Src, v11, v21, v53, v23, v48);
    if ( (_WORD)v54 == 2 )
    {
      v43 = &Src[v55 * ((unsigned __int16)v21 - 1)];
      for ( i = (unsigned __int16)v21 >> 1; i; v43 -= (unsigned int)(2 * v55) )
      {
        --i;
        for ( j = v53; j; --j )
        {
          *v43 |= *v27;
          v46 = *v43++;
          *v27++ = v46;
        }
      }
    }
    goto LABEL_53;
  }
LABEL_48:
  v30 = v29 - 1;
  if ( !v30 )
  {
    goto LABEL_71;
  }
  v31 = v30 - 1;
  if ( !v31 )
  {
    goto LABEL_71;
  }
  v32 = v31 - 1;
  if ( !v32 )
  {
    goto LABEL_71;
  }
  v33 = v32 - 1;
  if ( !v33 || (unsigned int)(v33 - 1) < 2 )
  {
    goto LABEL_71;
  }
LABEL_53:
  if ( (v50.m128i_i8[0] & 2) != 0 )
  {
    for ( k = v58; k; --k )
    {
      *v26 = ~*v26;
      ++v26;
    }
  }
LABEL_56:
  *a2 = v50;
  a2[1].m128i_i64[0] = (__int64)Src;
  return (unsigned int)v49;
}
