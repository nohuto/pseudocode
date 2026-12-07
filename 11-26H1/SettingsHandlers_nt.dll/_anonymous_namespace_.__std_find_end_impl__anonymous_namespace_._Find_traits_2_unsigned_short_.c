/*
 * XREFs of _anonymous_namespace_::__std_find_end_impl__anonymous_namespace_::_Find_traits_2_unsigned_short_
 * Callers:
 *     __std_find_end_2
 * Callees:
 *     __anonymous_namespace_::__std_find_end_impl__anonymous_namespace_::_Find_traits_2_unsigned_short__::_33_::_lambda_3_::operator()
 *     __security_check_cookie
 *     _anonymous_namespace_::__std_find_last_trivial_impl__anonymous_namespace_::_Find_traits_2_unsigned_short_
 *     memcmp_0
 *     memcpy_0
 */

const __m128i *__fastcall anonymous_namespace_::__std_find_end_impl__anonymous_namespace_::_Find_traits_2_unsigned_short_(
        __m128i *a1,
        const __m128i *a2,
        const __m128i *a3,
        __int64 a4)
{
  const __m128i *result; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r14
  __m128i *v10; // r12
  int v11; // r13d
  __m128 v12; // xmm2
  __m128i *v13; // r8
  int v14; // r9d
  __int64 v15; // rax
  int v16; // edx
  unsigned int v17; // eax
  __m128i v18; // xmm1
  __int64 v19; // rcx
  unsigned int v20; // edx
  int v21; // edx
  unsigned int v22; // r9d
  __m128i v23; // xmm3
  __int64 v24; // rcx
  unsigned int v25; // edx
  __int64 v26; // rax
  __int64 v27; // rax
  __m128 v28; // xmm6
  unsigned __int64 v29; // r14
  const __m128i *v30; // r12
  __m128i *v31; // rsi
  __m128i *v32; // r13
  __m128i *v33; // rbx
  __m128i v34; // xmm0
  unsigned int v35; // eax
  __int64 v36; // rdi
  const __m128i *v37; // rbx
  __m128i v38; // xmm0
  int v39; // r14d
  unsigned int v40; // edx
  __int16 v41; // r9
  __m128i *v42; // r8
  signed __int64 i; // r10
  __int64 v44; // rdx
  __int16 *j; // rax
  signed __int32 v46[4]; // [rsp+20h] [rbp-79h] BYREF
  __m128i *v47; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int64 v48; // [rsp+38h] [rbp-61h]
  const __m128i *v49; // [rsp+40h] [rbp-59h]
  __m128i **v50; // [rsp+50h] [rbp-49h] BYREF
  __m128 v51; // [rsp+60h] [rbp-39h]
  const __m128i *v52; // [rsp+70h] [rbp-29h]
  __int64 v53; // [rsp+78h] [rbp-21h]
  __m128i v54; // [rsp+80h] [rbp-19h] BYREF

  v49 = a2;
  v54.m128i_i64[0] = (__int64)a1;
  if ( !a4 )
  {
    return v49;
  }
  if ( a4 == 1 )
  {
    return anonymous_namespace_::__std_find_last_trivial_impl__anonymous_namespace_::_Find_traits_2_unsigned_short_(
             a1,
             a2,
             a3->m128i_i16[0]);
  }
  v8 = 2 * a4;
  v9 = (char *)a2 - (char *)a1;
  if ( (char *)a2 - (char *)a1 < (unsigned __int64)(2 * a4) )
  {
    return v49;
  }
  if ( (_isa_enabled & 4) == 0 || v9 < 0x10 )
  {
    v41 = a3->m128i_i16[0];
    v42 = (__m128i *)((char *)a2 - v8);
    for ( i = (char *)a3 - ((char *)a2 - v8); ; i += 2LL )
    {
      if ( v42->m128i_i16[0] == v41 )
      {
        v44 = 1LL;
        for ( j = &v42->m128i_i16[1]; *j == *(__int16 *)((char *)j + i); ++j )
        {
          if ( ++v44 == a4 )
          {
            return v42;
          }
        }
      }
      if ( v42 == a1 )
      {
        break;
      }
      v42 = (__m128i *)((char *)v42 - 2);
    }
    return v49;
  }
  if ( v8 > 0x10 )
  {
    v28 = (__m128)_mm_loadu_si128(a3);
    v29 = v9 - v8;
    v53 = 2 * a4;
    v48 = v29;
    v51 = v28;
    v30 = a3 + 1;
    v31 = (__m128i *)((char *)a2 - v8);
    v52 = a3 + 1;
    v47 = (__m128i *)((char *)a2 - v8);
    v32 = (__m128i *)((char *)a1 + (v29 & 0xF));
    v50 = &v47;
    v33 = a1;
    v34 = (__m128i)_mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)((char *)a2 - v8)), v28);
    if ( _mm_testz_si128(v34, v34) && !memcmp_0(&v31[1], v30, v8 - 16) )
    {
      return v31;
    }
    if ( v31 != v32 )
    {
      do
      {
        v47 = --v31;
        v35 = _mm_cvtsi128_si32(_mm_cmpestrm((__m128i)v28, *v31, 8u, 8u));
        if ( v35 )
        {
          v46[0] = v35;
          do
          {
            _BitScanReverse((unsigned int *)&v36, v35);
            v37 = v31;
            if ( !(_DWORD)v36
              || (v37 = (__m128i *)((char *)v31 + 2 * v36),
                  v38 = (__m128i)_mm_xor_ps((__m128)_mm_loadu_si128(v37), v28),
                  _mm_testz_si128(v38, v38)) )
            {
              if ( !memcmp_0(&v37[1], v30, v8 - 16) )
              {
                return v37;
              }
            }
            _bittestandreset(v46, v36);
            v35 = v46[0];
          }
          while ( v46[0] );
        }
      }
      while ( v31 != v32 );
      LOBYTE(v29) = v48;
      v33 = (__m128i *)v54.m128i_i64[0];
    }
    v39 = v29 & 0xF;
    if ( v39 )
    {
      v47 = v33;
      v40 = ((1 << v39) - 1) & _mm_cvtsi128_si32(_mm_cmpestrm((__m128i)v28, *v33, 8u, 8u));
      if ( v40 )
      {
        if ( _anonymous_namespace_::__std_find_end_impl__anonymous_namespace_::_Find_traits_2_unsigned_short__::_33_::_lambda_3_::operator()(
               (__int64)&v50,
               v40) )
        {
          return v47;
        }
      }
    }
    return v49;
  }
  v48 = v9 & 0xF;
  v10 = (__m128i *)((char *)a1 + v48);
  v11 = (1 << (9 - a4)) - 1;
  memcpy_0(&v54, a3, 2 * a4);
  v12 = (__m128)_mm_load_si128(&v54);
  v13 = (__m128i *)&v49[-1];
  v14 = v11 ^ 0xFF;
  LODWORD(v15) = v11 & _mm_cvtsi128_si32(_mm_cmpestrm((__m128i)v12, v49[-1], a4, 8u));
  if ( (_DWORD)v15 )
  {
    _BitScanReverse((unsigned int *)&v15, v15);
    return (__m128i *)((char *)v13 + 2 * v15);
  }
  if ( v13 == v10 )
  {
LABEL_18:
    if ( v48 )
    {
      v21 = ((1 << v48) - 1) & _mm_cvtsi128_si32(_mm_cmpestrm((__m128i)v12, *a1, a4, 8u));
      if ( v21 )
      {
        v22 = v21 & v14;
        v46[0] = v22;
        if ( v22 )
        {
          v23 = _mm_loadu_si128((const __m128i *)((char *)&unk_1802D7710 - v8));
          do
          {
            _BitScanReverse((unsigned int *)&v24, v22);
            result = (__m128i *)((char *)a1 + 2 * v24);
            if ( _mm_testz_si128((__m128i)_mm_xor_ps(v12, (__m128)_mm_loadu_si128(result)), v23) )
            {
              return result;
            }
            _bittestandreset(v46, v24);
            v22 = v46[0];
          }
          while ( v46[0] );
        }
        v25 = v11 & v21;
        if ( v25 )
        {
          _BitScanReverse((unsigned int *)&v26, v25);
          return (__m128i *)((char *)a1 + 2 * v26);
        }
      }
    }
    return v49;
  }
  while ( 1 )
  {
    v16 = _mm_cvtsi128_si32(_mm_cmpestrm((__m128i)v12, *--v13, a4, 8u));
    if ( !v16 )
    {
      goto LABEL_17;
    }
    v17 = v16 & v14;
    v46[0] = v16 & v14;
    if ( (v16 & v14) != 0 )
    {
      break;
    }
LABEL_16:
    v20 = v11 & v16;
    if ( v20 )
    {
      _BitScanReverse((unsigned int *)&v27, v20);
      return (__m128i *)((char *)v13 + 2 * v27);
    }
LABEL_17:
    if ( v13 == v10 )
    {
      goto LABEL_18;
    }
  }
  v18 = _mm_loadu_si128((const __m128i *)((char *)&unk_1802D7710 - v8));
  while ( 1 )
  {
    _BitScanReverse((unsigned int *)&v19, v17);
    result = (__m128i *)((char *)v13 + 2 * v19);
    if ( _mm_testz_si128((__m128i)_mm_xor_ps((__m128)_mm_loadu_si128(result), v12), v18) )
    {
      return result;
    }
    _bittestandreset(v46, v19);
    v17 = v46[0];
    if ( !v46[0] )
    {
      goto LABEL_16;
    }
  }
}
