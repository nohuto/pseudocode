/*
 * XREFs of GetCachedSMP
 * Callers:
 *     HT_CreateStandardMonoPattern
 * Callees:
 *     CreateStandardMonoPattern
 *     FindCachedSMP
 *     memmove
 */

__int64 __fastcall GetCachedSMP(__int64 a1, __m128i *a2)
{
  __m128i *v2; // rbx
  __int64 v3; // rbp
  __int64 SessionState; // rax
  char v5; // dl
  __int64 v6; // r13
  char v7; // al
  __int64 **CachedSMP; // rax
  unsigned __int64 v9; // r9
  __int64 **v10; // r11
  __int128 v11; // xmm0
  unsigned int v12; // r8d
  unsigned __int64 v13; // r10
  unsigned int v14; // ecx
  char *v15; // rsi
  char *v16; // r14
  unsigned int v17; // edi
  __int16 v19; // r15
  unsigned __int64 v20; // r9
  int v21; // eax
  __int16 v22; // bp
  char *v23; // rsi
  size_t v24; // r12
  __int64 v25; // r13
  __int64 v26; // rbx
  unsigned int i; // edx
  char *v28; // [rsp+28h] [rbp-70h]
  __int64 v29; // [rsp+30h] [rbp-68h]
  char *Src; // [rsp+B8h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  SessionState = W32GetSessionState(a1, a2);
  v5 = v2->m128i_i8[4];
  v6 = *(_QWORD *)(SessionState + 112);
  v29 = v6;
  if ( !v5 )
  {
    v2->m128i_i8[4] = 8;
    v5 = 8;
  }
  v7 = v2->m128i_i8[5];
  if ( !v7 )
  {
    v2->m128i_i8[5] = 15;
    v7 = 15;
  }
  if ( v2->m128i_u8[3] >= 0x12u )
  {
    return (unsigned int)CreateStandardMonoPattern(v3, v2);
  }
  if ( v7 != 15 )
  {
    return (unsigned int)CreateStandardMonoPattern(v3, v2);
  }
  if ( v5 != 8 )
  {
    return (unsigned int)CreateStandardMonoPattern(v3, v2);
  }
  CachedSMP = FindCachedSMP(v3, v2->m128i_u8[3]);
  if ( !CachedSMP )
  {
    return (unsigned int)CreateStandardMonoPattern(v3, v2);
  }
  v9 = (unsigned __int64)CachedSMP[1];
  v10 = CachedSMP + 2;
  v11 = *(_OWORD *)CachedSMP;
  v12 = v2->m128i_u8[2];
  v13 = HIDWORD(v9);
  Src = (char *)(CachedSMP + 2);
  v2->m128i_i16[4] = WORD1(v9);
  v2->m128i_i16[5] = WORD2(v9);
  if ( WORD1(v9) )
  {
    v14 = ((unsigned int)WORD1(v9) + 7) >> 3;
    if ( v12 > 1 && v14 % v12 )
    {
      LOWORD(v14) = v12 + v14 - v14 % v12;
    }
  }
  else
  {
    LOWORD(v14) = 0;
  }
  v15 = (char *)v2[1].m128i_i64[0];
  v16 = v15;
  v17 = WORD2(v9) * (unsigned __int16)v14;
  v2->m128i_i16[3] = v14;
  v28 = v15;
  if ( v15 )
  {
    v19 = v2->m128i_i16[0];
    v20 = HIWORD(v9);
    v21 = v20;
    if ( (v2->m128i_i16[0] & 1) == 0 )
    {
      v21 = -(int)v20;
      Src = (char *)v10 + (int)(v20 * ((unsigned __int16)v13 - 1));
    }
    if ( (_WORD)v13 )
    {
      v22 = WORD6(v11);
      v23 = Src;
      v24 = (unsigned int)v20;
      v25 = (unsigned __int16)v14;
      v26 = v21;
      do
      {
        --v22;
        memmove(v16, v23, v24);
        v16 += v25;
        v23 += v26;
      }
      while ( v22 );
      v2 = a2;
      v15 = v28;
      v3 = a1;
      v6 = v29;
    }
    if ( (v19 & 2) != 0 )
    {
      for ( i = v17; i; --i )
      {
        *v15 = ~*v15;
        ++v15;
      }
    }
  }
  EngReleaseSemaphore(*(HSEMAPHORE *)(v6 + 16));
  if ( !v17 )
  {
    return (unsigned int)CreateStandardMonoPattern(v3, v2);
  }
  return v17;
}
