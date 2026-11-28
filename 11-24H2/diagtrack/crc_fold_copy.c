/*
 * XREFs of crc_fold_copy @ 0x1802EE1BC
 * Callers:
 *     copy_with_crc @ 0x1802ECBE0 (copy_with_crc.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     partial_fold @ 0x1802EE6B4 (partial_fold.c)
 */

__int64 __fastcall crc_fold_copy(__int64 a1, __m128i *a2, const __m128i *a3, int a4)
{
  __int64 result; // rax
  int v5; // r10d
  const __m128i *v6; // r11
  __m128 *v7; // rdi
  __m128i v13; // xmm13
  unsigned int v14; // eax
  __m128i v15; // xmm0
  unsigned int v16; // eax
  int v17; // r10d
  unsigned __int64 v19; // rcx
  __m128 v20; // xmm5
  __m128 v22; // xmm6
  __m128 v24; // xmm7
  __m128 v26; // xmm8
  __m128 v38; // xmm4
  __m128 v40; // xmm5
  __m128 v42; // xmm6
  __m128 v47; // xmm0
  __m128 v50; // xmm1
  __m128 v53; // xmm3
  __m128 v55; // xmm4
  __m128 v59; // xmm2
  __m128 v61; // xmm0
  __m128 v62; // xmm2
  __m128 v66; // xmm0
  int v67; // ebx
  int v68; // ecx
  __m128i v69; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v70; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v71; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v72; // [rsp+78h] [rbp-90h] BYREF
  __m128i v73; // [rsp+88h] [rbp-80h] BYREF
  _UNKNOWN *retaddr; // [rsp+160h] [rbp+58h] BYREF

  result = (__int64)&retaddr;
  v5 = a4;
  v6 = a3;
  v7 = (__m128 *)a2;
  _XMM9 = (__m128)_mm_loadu_si128((const __m128i *)(a1 + 68));
  _XMM10 = (__m128)_mm_loadu_si128((const __m128i *)(a1 + 84));
  v69 = (__m128i)_XMM9;
  v70 = (__m128i)_XMM10;
  _XMM12 = (__m128)_mm_loadu_si128((const __m128i *)(a1 + 100));
  _XMM11 = (__m128)_mm_loadu_si128((const __m128i *)(a1 + 116));
  v71 = (__m128i)_XMM12;
  v72 = (__m128i)_XMM11;
  v13 = _mm_loadu_si128((const __m128i *)(a1 + 132));
  if ( a4 < 16 )
  {
    if ( !a4 )
      return result;
    goto LABEL_20;
  }
  v14 = -(int)a3 & 0xF;
  if ( v14 )
  {
    v15 = _mm_loadu_si128(a3);
    *a2 = v15;
    v7 = (__m128 *)&a2->m128i_i8[v14];
    v73 = v15;
    partial_fold(a1, v14, (unsigned int)&v69, (unsigned int)&v70, (__int64)&v71, (__int64)&v72, (__int64)&v73);
    _XMM9 = (__m128)_mm_load_si128(&v69);
    _XMM10 = (__m128)_mm_load_si128(&v70);
    _XMM12 = (__m128)_mm_load_si128(&v71);
    _XMM11 = (__m128)_mm_load_si128(&v72);
    v13 = _mm_load_si128(&v73);
  }
  v16 = v5;
  v17 = v5 - 64;
  if ( v17 >= 0 )
  {
    _XMM14 = _mm_load_si128((const __m128i *)&_xmm);
    v19 = (unsigned __int64)v16 >> 6;
    v17 += -64 * (v16 >> 6);
    do
    {
      v20 = (__m128)_mm_loadu_si128(v6);
      _XMM4 = _XMM9;
      v22 = (__m128)_mm_loadu_si128(v6 + 1);
      _XMM3 = _XMM10;
      v24 = (__m128)_mm_loadu_si128(v6 + 2);
      _XMM2 = _XMM12;
      v26 = (__m128)_mm_loadu_si128(v6 + 3);
      _XMM1 = _XMM11;
      __asm
      {
        pclmulqdq xmm9, xmm14, 10h
        pclmulqdq xmm10, xmm14, 10h
        pclmulqdq xmm12, xmm14, 10h
        pclmulqdq xmm11, xmm14, 10h
        pclmulqdq xmm4, xmm14, 1
      }
      v6 += 4;
      __asm { pclmulqdq xmm3, xmm14, 1 }
      __asm { pclmulqdq xmm2, xmm14, 1 }
      __asm { pclmulqdq xmm1, xmm14, 1 }
      *v7 = v20;
      v7[1] = v22;
      v7[2] = v24;
      v7[3] = v26;
      v7 += 4;
      _XMM9 = _mm_xor_ps(v20, _mm_xor_ps(_XMM4, _XMM9));
      _XMM10 = _mm_xor_ps(v22, _mm_xor_ps(_XMM3, _XMM10));
      _XMM12 = _mm_xor_ps(v24, _mm_xor_ps(_XMM2, _XMM12));
      _XMM11 = _mm_xor_ps(v26, _mm_xor_ps(_XMM1, _XMM11));
      --v19;
    }
    while ( v19 );
    v69 = (__m128i)_XMM9;
    v70 = (__m128i)_XMM10;
    v72 = (__m128i)_XMM11;
    v71 = (__m128i)_XMM12;
  }
  result = (unsigned int)(v17 + 16);
  if ( (int)result < 0 )
  {
    result = (unsigned int)(v17 + 32);
    if ( (int)result < 0 )
    {
      result = (unsigned int)(v17 + 48);
      if ( (int)result < 0 )
      {
        v5 = v17 + 64;
        if ( v5 )
          goto LABEL_20;
      }
      else
      {
        v62 = (__m128)_mm_loadu_si128(v6);
        _XMM0 = _XMM9;
        __asm
        {
          pclmulqdq xmm9, cs:__xmm@0000000154442bd400000001c6e41596, 10h
          pclmulqdq xmm0, cs:__xmm@0000000154442bd400000001c6e41596, 1
        }
        v66 = _mm_xor_ps(_XMM0, _XMM9);
        v71 = (__m128i)_XMM11;
        _XMM9 = _XMM10;
        v69 = (__m128i)_XMM10;
        _XMM10 = _XMM12;
        v70 = (__m128i)_XMM12;
        _XMM12 = _XMM11;
        v5 = v17 + 48;
        _XMM11 = _mm_xor_ps(v62, v66);
        v72 = (__m128i)_XMM11;
        *v7 = v62;
        if ( (_DWORD)result )
        {
          ++v7;
          ++v6;
          goto LABEL_20;
        }
      }
    }
    else
    {
      _XMM1 = _mm_load_si128((const __m128i *)&_xmm);
      _XMM2 = _XMM10;
      v53 = (__m128)_mm_loadu_si128(v6);
      _XMM0 = _XMM9;
      v55 = (__m128)_mm_loadu_si128(v6 + 1);
      v5 = v17 + 32;
      __asm
      {
        pclmulqdq xmm10, xmm1, 10h
        pclmulqdq xmm9, xmm1, 10h
      }
      v69 = (__m128i)_XMM12;
      v70 = (__m128i)_XMM11;
      __asm { pclmulqdq xmm2, xmm1, 1 }
      v59 = _mm_xor_ps(_XMM2, _XMM10);
      _XMM10 = _XMM11;
      __asm { pclmulqdq xmm0, xmm1, 1 }
      v61 = _mm_xor_ps(_XMM0, _XMM9);
      _XMM9 = _XMM12;
      _XMM11 = _mm_xor_ps(v55, v59);
      v72 = (__m128i)_XMM11;
      _XMM12 = _mm_xor_ps(v53, v61);
      v71 = (__m128i)_XMM12;
      *v7 = v53;
      v7[1] = v55;
      if ( (_DWORD)result )
      {
        v7 += 2;
        v6 += 2;
        goto LABEL_20;
      }
    }
  }
  else
  {
    _XMM2 = _mm_load_si128((const __m128i *)&_xmm);
    _XMM3 = _XMM12;
    v38 = (__m128)_mm_loadu_si128(v6);
    _XMM1 = _XMM10;
    v40 = (__m128)_mm_loadu_si128(v6 + 1);
    _XMM0 = _XMM9;
    v42 = (__m128)_mm_loadu_si128(v6 + 2);
    v5 = v17 + 16;
    __asm
    {
      pclmulqdq xmm12, xmm2, 10h
      pclmulqdq xmm10, xmm2, 10h
      pclmulqdq xmm9, xmm2, 10h
    }
    v69 = (__m128i)_XMM11;
    __asm { pclmulqdq xmm0, xmm2, 1 }
    v47 = _mm_xor_ps(_XMM0, _XMM9);
    _XMM9 = _XMM11;
    __asm { pclmulqdq xmm3, xmm2, 1 }
    __asm { pclmulqdq xmm1, xmm2, 1 }
    v50 = _mm_xor_ps(_XMM1, _XMM10);
    _XMM11 = _mm_xor_ps(v42, _mm_xor_ps(_XMM3, _XMM12));
    _XMM10 = _mm_xor_ps(v38, v47);
    v72 = (__m128i)_XMM11;
    _XMM12 = _mm_xor_ps(v40, v50);
    v70 = (__m128i)_XMM10;
    *v7 = v38;
    v7[1] = v40;
    v7[2] = v42;
    v71 = (__m128i)_XMM12;
    if ( (_DWORD)result )
    {
      v7 += 3;
      v6 += 3;
LABEL_20:
      v67 = v5;
      v73 = 0LL;
      memcpy_0(&v73, v6, v5);
      v73 = _mm_loadu_si128(&v73);
      *v7 = (__m128)v73;
      result = partial_fold(
                 v68,
                 v67,
                 (unsigned int)&v69,
                 (unsigned int)&v70,
                 (__int64)&v71,
                 (__int64)&v72,
                 (__int64)&v73);
      _XMM9 = (__m128)_mm_load_si128(&v69);
      _XMM10 = (__m128)_mm_load_si128(&v70);
      _XMM12 = (__m128)_mm_load_si128(&v71);
      _XMM11 = (__m128)_mm_load_si128(&v72);
      v13 = _mm_load_si128(&v73);
    }
  }
  *(__m128 *)(a1 + 68) = _XMM9;
  *(__m128 *)(a1 + 84) = _XMM10;
  *(__m128 *)(a1 + 100) = _XMM12;
  *(__m128 *)(a1 + 116) = _XMM11;
  *(__m128i *)(a1 + 132) = v13;
  return result;
}
