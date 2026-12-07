/*
 * XREFs of __memset_spec_ermsb
 * Callers:
 *     <none>
 * Callees:
 *     __memset_spec_ermsb_repmovsb
 */

void __fastcall _memset_spec_ermsb(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 v3; // rdx
  __m128 v4; // xmm0
  char *v5; // r8
  __m128 *v6; // rdx
  _OWORD *v7; // r9
  unsigned __int64 v8; // r8
  __m128 *v9; // r9
  unsigned __int64 v10; // r8
  char *v11; // r9
  unsigned __int64 v12; // r8

  v3 = 0x101010101010101LL * a2;
  v4 = _mm_movelh_ps((__m128)(unsigned __int64)v3, (__m128)(unsigned __int64)v3);
  if ( a3 >= 0x40 )
  {
    if ( a3 >= 0x320 )
    {
      _memset_spec_ermsb_repmovsb(a1, v3, a3);
      return;
    }
    *(__m128 *)a1 = v4;
    v5 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v5 - a1;
    if ( a3 >= 0x40 )
    {
      v6 = (__m128 *)&a1[a3 - 16];
      v7 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v8 = a3 >> 6;
      do
      {
        *(__m128 *)a1 = v4;
        *((__m128 *)a1 + 1) = v4;
        a1 += 64;
        --v8;
        *((__m128 *)a1 - 2) = v4;
        *((__m128 *)a1 - 1) = v4;
      }
      while ( v8 );
      *v7 = v4;
      v7[1] = v4;
      v7[2] = v4;
      *v6 = v4;
      return;
    }
mset46_0:
    v9 = (__m128 *)&a1[a3 - 16];
    *(__m128 *)a1 = v4;
    v10 = (a3 & 0x20) >> 1;
    *v9 = v4;
    *(__m128 *)&a1[v10] = v4;
    *(__m128 *)((char *)v9 - v10) = v4;
    return;
  }
  if ( a3 >= 0x10 )
  {
    goto mset46_0;
  }
  if ( a3 < 4 )
  {
    if ( a3 )
    {
      *a1 = v3;
      if ( a3 != 1 )
      {
        *(_WORD *)&a1[a3 - 2] = v3;
      }
    }
  }
  else
  {
    v11 = &a1[a3 - 4];
    *(_DWORD *)a1 = v3;
    v12 = (a3 & 8) >> 1;
    *(_DWORD *)v11 = v3;
    *(_DWORD *)&a1[v12] = v3;
    *(_DWORD *)&v11[-v12] = v3;
  }
}
