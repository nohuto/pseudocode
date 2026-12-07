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
  unsigned int v8; // ecx
  __int64 **CachedSMP; // rax
  unsigned __int64 v10; // r9
  __int64 **v11; // r11
  __int128 v12; // xmm0
  unsigned int v13; // r8d
  unsigned __int64 v14; // r10
  unsigned int v15; // ecx
  char *v16; // rsi
  char *v17; // r14
  unsigned int v18; // edi
  __int16 v20; // r15
  unsigned __int64 v21; // r9
  int v22; // eax
  __int16 v23; // bp
  char *v24; // rsi
  size_t v25; // r12
  __int64 v26; // r13
  __int64 v27; // rbx
  unsigned int i; // edx
  char *v29; // [rsp+28h] [rbp-70h]
  __int64 v30; // [rsp+30h] [rbp-68h]
  char *Src; // [rsp+B8h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  SessionState = W32GetSessionState(a1, (_DWORD)a2);
  v5 = v2->m128i_i8[4];
  v6 = *(_QWORD *)(SessionState + 112);
  v30 = v6;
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
  v8 = v2->m128i_u8[3];
  if ( v8 >= 0x12 )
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
  CachedSMP = FindCachedSMP(v3, v8);
  if ( !CachedSMP )
  {
    return (unsigned int)CreateStandardMonoPattern(v3, v2);
  }
  v10 = (unsigned __int64)CachedSMP[1];
  v11 = CachedSMP + 2;
  v12 = *(_OWORD *)CachedSMP;
  v13 = v2->m128i_u8[2];
  v14 = HIDWORD(v10);
  Src = (char *)(CachedSMP + 2);
  v2->m128i_i16[4] = WORD1(v10);
  v2->m128i_i16[5] = WORD2(v10);
  if ( WORD1(v10) )
  {
    v15 = ((unsigned int)WORD1(v10) + 7) >> 3;
    if ( v13 > 1 && v15 % v13 )
    {
      LOWORD(v15) = v13 + v15 - v15 % v13;
    }
  }
  else
  {
    LOWORD(v15) = 0;
  }
  v16 = (char *)v2[1].m128i_i64[0];
  v17 = v16;
  v18 = WORD2(v10) * (unsigned __int16)v15;
  v2->m128i_i16[3] = v15;
  v29 = v16;
  if ( v16 )
  {
    v20 = v2->m128i_i16[0];
    v21 = HIWORD(v10);
    v22 = v21;
    if ( (v2->m128i_i16[0] & 1) == 0 )
    {
      v22 = -(int)v21;
      Src = (char *)v11 + (int)(v21 * ((unsigned __int16)v14 - 1));
    }
    if ( (_WORD)v14 )
    {
      v23 = WORD6(v12);
      v24 = Src;
      v25 = (unsigned int)v21;
      v26 = (unsigned __int16)v15;
      v27 = v22;
      do
      {
        --v23;
        memmove(v17, v24, v25);
        v17 += v26;
        v24 += v27;
      }
      while ( v23 );
      v2 = a2;
      v16 = v29;
      v3 = a1;
      v6 = v30;
    }
    if ( (v20 & 2) != 0 )
    {
      for ( i = v18; i; --i )
      {
        *v16 = ~*v16;
        ++v16;
      }
    }
  }
  EngReleaseSemaphore(*(HSEMAPHORE *)(v6 + 16));
  if ( !v18 )
  {
    return (unsigned int)CreateStandardMonoPattern(v3, v2);
  }
  return v18;
}
