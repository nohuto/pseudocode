/*
 * XREFs of pow
 * Callers:
 *     USBCntrlGetSetDbLevel
 * Callees:
 *     _pow_special
 */

// local variable allocation has failed, the output may be wrong!
double __cdecl pow(double X, double Y)
{
  __m128i v2; // xmm5
  double v3; // r8
  double v4; // xmm6_8
  __m128i v5; // xmm2
  unsigned __int64 v6; // r8
  double v7; // xmm2_8
  double v8; // xmm1_8
  double v9; // xmm4_8
  double v10; // xmm5_8
  double v11; // xmm7_8
  double v12; // xmm2_8
  double v13; // xmm0_8
  double v14; // xmm1_8
  double v15; // xmm3_8
  double v16; // xmm7_8
  double v17; // xmm0_8
  double v18; // xmm7_8
  double v19; // xmm6_8
  double v20; // xmm3_8
  double v21; // xmm0_8
  double v22; // xmm6_8
  __m128d v23; // xmm7
  signed __int64 v24; // rdx
  __m128i v25; // xmm4
  double v26; // xmm1_8
  int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rcx
  double v30; // xmm2_8
  int v31; // r9d
  double v32; // xmm0_8
  double v33; // rcx
  double v34; // xmm1_8
  int v35; // r11d
  char v36; // cl
  unsigned __int64 v37; // xmm0_8
  __int64 v38; // r11
  __m128i v39; // xmm2
  __int64 v40; // r11
  signed __int64 v41; // r10
  double v42; // xmm0_8
  double v43; // xmm1_8
  double v44; // xmm3_8
  double v45; // xmm5_8
  double v46; // xmm7_8
  double v47; // xmm2_8
  double v48; // xmm1_8
  double v49; // xmm3_8
  double v50; // xmm2_8
  double v51; // xmm5_8
  double v52; // xmm7_8
  double v53; // xmm4_8
  double v54; // rax
  double v55; // r11
  double v56; // rax
  double v57; // r11
  __int64 v58; // r11
  double v59; // rax
  double v60; // rax
  int v61; // r9d
  double v62; // rax
  double v63; // r9
  bool v64; // zf
  double v65; // [rsp+40h] [rbp-D8h]
  double v67; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v68; // [rsp+A0h] [rbp-78h]

  v65 = X;
  if ( (*(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFLL) == 0 )
  {
    return 1.0;
  }
  if ( Y != 1.0 )
  {
    v67 = 0.0;
    if ( (*(_QWORD *)&X & 0x8000000000000000uLL) != 0x8000000000000000uLL )
    {
      if ( X == 1.0 )
      {
        return X;
      }
      if ( X == 0.0 )
      {
        goto __x_is_zero;
      }
      if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
      {
        goto __x_is_inf_or_nan;
      }
      if ( (*(_QWORD *)&Y & 0x7FF0000000000000uLL) <= 0x43E0000000000000LL )
      {
        if ( (*(_QWORD *)&Y & 0x7FF0000000000000uLL) < 0x3C00000000000000LL )
        {
          return Y + 1.0;
        }
__log_x:
        v3 = X;
        v4 = _mm_cvtepi32_pd(_mm_sub_epi64(_mm_srli_epi64(*(__m128i *)&X, 0x34u), (__m128i)xmmword_140022800)).m128d_f64[0];
        v5 = _mm_and_si128(*(__m128i *)&X, (__m128i)xmmword_1400227F0);
        if ( v4 == -1023.0 )
        {
          v39 = _mm_or_si128(v5, (__m128i)xmmword_140022850);
          *(double *)v39.m128i_i64 = *(double *)v39.m128i_i64 - 1.0;
          v2.m128i_i64[0] = v39.m128i_i64[0];
          v5 = _mm_and_si128(v39, (__m128i)xmmword_1400227F0);
          v3 = *(double *)v5.m128i_i64;
          *(_QWORD *)&v4 = *(_OWORD *)&_mm_cvtepi32_pd(_mm_sub_epi32(_mm_srli_epi64(v2, 0x34u), (__m128i)xmmword_1400228F0));
        }
        v68 = 2 * (*(_QWORD *)&v3 & 0x80000000000LL) + (*(_QWORD *)&v3 & 0xFF00000000000LL);
        v6 = v68 >> 44;
        *(_QWORD *)&v7 = _mm_or_si128(v5, (__m128i)xmmword_140022860).m128i_u64[0];
        *(_QWORD *)&v8 = _mm_or_si128((__m128i)v68, (__m128i)xmmword_140022860).m128i_u64[0];
        if ( fabs(X - 1.0) < 0.125 )
        {
          v42 = v8;
          v43 = v8 - v7;
          v44 = dbl_140023940[v6] + dbl_140024150[v6];
          *(_QWORD *)&v45 = COERCE_UNSIGNED_INT64(v43 * v44) & 0xFFFFFFFFF8000000uLL;
          v46 = (v43 - v45 * v42) * v44;
          v47 = v46 + v45;
          v48 = (0.25 * v47 + 0.3333333333333333) * v47 * (v47 * v47);
          v49 = ((0.1428571428571429 * v47 + 0.1666666666666667) * v47 + 0.2) * v47 * (v47 * v47 * (v47 * v47));
          v50 = v45;
          v51 = v45 * v46 + v46 * v46 * 0.5 + v46;
          v52 = v50;
          v53 = v50 * v50 * 0.5;
          v12 = v50 + v53;
          v14 = 0.00000005769999047543285 * v4 + dbl_140023130[v6] - (v48 + v49 + v52 - v12 + v53 + v51);
          v15 = v14 - v12;
          v13 = dbl_140022920[v6];
        }
        else
        {
          v9 = v8 - v7;
          v10 = v9 * dbl_140023940[v6];
          v11 = v9 * dbl_140024150[v6];
          v12 = v10 + v11;
          v13 = dbl_140022920[v6];
          v14 = dbl_140023130[v6]
              + 0.00000005769999047543285 * v4
              - ((0.3333333333333333 * v12 + 0.5) * (v12 * v12)
               + ((0.1666666666666667 * v12 + 0.2) * v12 + 0.25) * (v12 * v12 * (v12 * v12))
               + v11
               + v10
               - v12);
          v15 = v14 - v12;
        }
        v16 = v13 + 0.6931471228599548 * v4;
        *(_QWORD *)&v17 = COERCE_UNSIGNED_INT64(v16 + v15) & 0xFFFFFFFFF8000000uLL;
        v18 = v16 - (v16 + v15) + v15 + v14 - (v12 + v15) + v16 + v15 - v17;
        v19 = v17 * COERCE_DOUBLE(*(_QWORD *)&Y & 0xFFFFFFFFF8000000uLL);
        v20 = (Y - COERCE_DOUBLE(*(_QWORD *)&Y & 0xFFFFFFFFF8000000uLL)) * v18
            + (Y - COERCE_DOUBLE(*(_QWORD *)&Y & 0xFFFFFFFFF8000000uLL)) * v17
            + v18 * COERCE_DOUBLE(*(_QWORD *)&Y & 0xFFFFFFFFF8000000uLL);
        v21 = v19 + v20;
        v22 = v19 - v21 + v20;
        v23 = (__m128d)0x40571547652B82FEuLL;
        v23.m128d_f64[0] = 92.33248261689366 * v21;
        v24 = *(_QWORD *)&v21;
        if ( 92.33248261689366 * v21 <= 65536.0 )
        {
          if ( v23.m128d_f64[0] < -68800.0 )
          {
            *(double *)&v38 = v67;
__z_is_zero_or_inf:
            v61 = 7;
            if ( (v38 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
            {
              v61 = 9;
            }
            *(_QWORD *)&X = pow_special(v65, Y, *(double *)&v38, v61).m128_u64[0];
            return X;
          }
          v25 = _mm_cvtpd_epi32(v23);
          v26 = _mm_cvtepi32_pd(v25).m128d_f64[0];
          v27 = _mm_cvtsi128_si32(v25);
          v28 = v27 & 0x3F;
          v29 = (unsigned int)((v27 - (int)v28) >> 6);
          v31 = 0;
          if ( (int)v29 <= -1022 )
          {
            v31 = v29;
          }
          *(_QWORD *)&v33 = (v29 + 1023) << 52;
          v30 = v21 - 0.01083042426034808 * v26 + v26 * -4.359010638708991e-10 + v22;
          v32 = (0.5 * v30 + 1.0) * v30
              + (0.04166666666666666 * v30 + 0.1666666666666667) * (v30 * v30 * v30)
              + (0.001388888888888889 * v30 + 0.008333333333333333) * (v30 * v30 * (v30 * v30 * v30));
          v34 = dbl_140024A50[v28] * v32 + dbl_140024C50[v28] * v32 + dbl_140024C50[v28] + dbl_140024A50[v28];
          if ( v33 != INFINITY )
          {
            if ( v31 )
            {
              v35 = 0;
              if ( v34 >= 1.0 )
              {
                v35 = v31;
              }
              if ( v35 == -1022 )
              {
                *(_QWORD *)&X = COERCE_UNSIGNED_INT64(v34 * v33) | *(_QWORD *)&v67;
              }
              else
              {
                if ( v24 > (__int64)0xC0874046DFEFD9D0uLL )
                {
                  v37 = *(_QWORD *)&v67 | 1LL;
                }
                else
                {
                  v36 = v31 + 50;
                  if ( v31 + 1074 < 0 )
                  {
                    v36 = 0;
                  }
                  v37 = COERCE_UNSIGNED_INT64(v34 * COERCE_DOUBLE(1LL << v36)) | *(_QWORD *)&v67;
                }
                *(_QWORD *)&X = pow_special(v65, Y, *(double *)&v37, 8).m128_u64[0];
              }
            }
            else
            {
              *(_QWORD *)&X = COERCE_UNSIGNED_INT64(v34 * v33) | *(_QWORD *)&v67;
            }
            return X;
          }
          if ( v34 < 1.0 )
          {
            *(_QWORD *)&X = *(_QWORD *)&v34 | 0x7FE0000000000000LL | *(_QWORD *)&v67;
            return X;
          }
        }
        v38 = *(_QWORD *)&v67 | 0x7FF0000000000000LL;
        goto __z_is_zero_or_inf;
      }
      goto __ay_is_very_large;
    }
    if ( (*(_QWORD *)&Y & 0x7FF0000000000000uLL) > 0x43E0000000000000LL )
    {
__ay_is_very_large:
      if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
      {
        if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL) != 0 )
        {
          if ( X != -1.0 )
          {
            if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) < 0x3FF0000000000000LL )
            {
              *(double *)&v38 = 0.0;
              if ( Y < 0.0 )
              {
                *(double *)&v38 = INFINITY;
              }
            }
            else
            {
              *(double *)&v38 = 0.0;
              if ( Y >= 0.0 )
              {
                *(double *)&v38 = INFINITY;
              }
            }
            v60 = 0.0;
            if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
            {
              v60 = Y;
            }
            if ( (*(_QWORD *)&v60 & 0xFFFFFFFFFFFFFLL) == 0 )
            {
              if ( v60 != 0.0 )
              {
                return *(double *)&v38;
              }
              goto __z_is_zero_or_inf;
            }
            v57 = Y;
__y_is_nan:
            *(_QWORD *)&X = pow_special(X, Y, v57, 4).m128_u64[0];
            return X;
          }
__x_is_neg_one:
          v56 = 0.0;
          v57 = Y;
          if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
          {
            v56 = Y;
          }
          if ( (*(_QWORD *)&v56 & 0xFFFFFFFFFFFFFLL) == 0 )
          {
            *(_QWORD *)&X = *(_QWORD *)&v67 | 0x3FF0000000000000LL;
            return X;
          }
          goto __y_is_nan;
        }
__x_is_zero:
        if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
        {
          v57 = Y;
          if ( Y != -INFINITY )
          {
            if ( (*(_QWORD *)&Y & 0xFFFFFFFFFFFFFLL) == 0 )
            {
              return 0.0;
            }
            goto __y_is_nan;
          }
        }
        else if ( Y >= 0.0 )
        {
          return v67;
        }
        *(_QWORD *)&X = pow_special(X, Y, COERCE_DOUBLE(*(_QWORD *)&v67 | 0x7FF0000000000000LL), 2).m128_u64[0];
        return X;
      }
      goto __x_is_inf_or_nan;
    }
    v40 = *(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFLL;
    v41 = ((*(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFuLL) >> 52) - 1023;
    if ( v41 >= 0 )
    {
      if ( v41 > 53 )
      {
__continue_after_y_int_check:
        if ( *(_QWORD *)&X == 0x8000000000000000uLL )
        {
          goto __x_is_zero;
        }
        if ( X == -1.0 )
        {
          goto __x_is_neg_one;
        }
        if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
        {
          *(_OWORD *)&X = *(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL;
          goto __log_x;
        }
__x_is_inf_or_nan:
        v58 = 0LL;
        if ( Y >= 0.0 )
        {
          v58 = 0x7FF0000000000000LL;
        }
        if ( (*(_QWORD *)&X & 0xFFFFFFFFFFFFFLL) == 0 )
        {
          v59 = 0.0;
          if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
          {
            v59 = Y;
          }
          if ( (*(_QWORD *)&v59 & 0xFFFFFFFFFFFFFLL) == 0 )
          {
            *(_QWORD *)&X = v58 | *(_QWORD *)&v67;
            return X;
          }
          v57 = Y;
          goto __y_is_nan;
        }
        v55 = X;
        goto __x_is_nan;
      }
      if ( (v40 & (0xFFFFFFFFFFFFFuLL >> ((unsigned __int8)((*(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFuLL) >> 52) + 1))) == 0 )
      {
        if ( (v40 & (0x10000000000000uLL >> ((unsigned __int8)((*(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFuLL) >> 52) + 1))) != 0 )
        {
          v67 = -0.0;
        }
        goto __continue_after_y_int_check;
      }
    }
    if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
    {
      if ( *(_QWORD *)&X != 0x8000000000000000uLL )
      {
        *(_QWORD *)&X = pow_special(X, Y, NAN, 6).m128_u64[0];
        return X;
      }
      goto __x_is_zero;
    }
    goto __x_is_inf_or_nan;
  }
  v54 = 0.0;
  v55 = X;
  if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
  {
    v54 = X;
  }
  if ( (*(_QWORD *)&v54 & 0xFFFFFFFFFFFFFLL) != 0 )
  {
__x_is_nan:
    v62 = 0.0;
    if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
    {
      v62 = Y;
    }
    if ( (*(_QWORD *)&v62 & 0xFFFFFFFFFFFFFLL) != 0 )
    {
      v63 = Y;
      v64 = *(_QWORD *)&v55 == 0xFFF8000000000000uLL;
      if ( v55 == NAN )
      {
        v55 = Y;
      }
      if ( !v64 )
      {
        if ( Y == NAN )
        {
          v63 = v55;
        }
        if ( v63 < 0.0 )
        {
          v63 = v55;
        }
        if ( v55 < 0.0 )
        {
          v55 = v63;
        }
      }
      *(_QWORD *)&X = pow_special(X, Y, v55, 5).m128_u64[0];
    }
    else
    {
      *(_QWORD *)&X = pow_special(X, Y, v55, 3).m128_u64[0];
    }
  }
  return X;
}
