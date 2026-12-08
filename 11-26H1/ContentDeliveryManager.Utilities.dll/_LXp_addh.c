/*
 * XREFs of _LXp_addh
 * Callers:
 *     _LXp_addx
 *     _LXp_mulh
 * Callees:
 *     _Feraise
 *     _LDint
 *     _LDscale
 *     _LDtest
 *     _LDunscale
 */

long double *__fastcall LXp_addh(long double *a1, int a2, double a3)
{
  __int64 v3; // r14
  __int64 v5; // r13
  __int16 v6; // ax
  __int16 v7; // ax
  int v8; // ebx
  __int64 v9; // r15
  __int16 v10; // ax
  long double v11; // xmm1_8
  int v12; // ecx
  int v13; // ecx
  __int64 i; // rax
  __int64 j; // rdx
  double v16; // xmm1_8
  __int64 k; // rax
  double v18; // xmm0_8
  long double v19; // xmm0_8
  __int64 m; // rax
  double v21; // xmm0_8
  double *v22; // rax
  unsigned __int16 *v23; // rbx
  double v24; // xmm1_8
  double v25; // xmm0_8
  int v27; // [rsp+20h] [rbp-30h]
  double v28; // [rsp+28h] [rbp-28h] BYREF
  long double *v29; // [rsp+30h] [rbp-20h]
  long double v30; // [rsp+38h] [rbp-18h] BYREF
  __int16 v31; // [rsp+90h] [rbp+40h] BYREF
  __int16 v32; // [rsp+98h] [rbp+48h] BYREF
  double v33; // [rsp+A0h] [rbp+50h] BYREF
  int v34; // [rsp+A8h] [rbp+58h]

  v33 = a3;
  v3 = 0LL;
  v28 = a3;
  v5 = a2;
  v31 = 0;
  if ( !a2 )
  {
    return a1;
  }
  v6 = LDunscale(&v31, (unsigned __int16 *)&v28);
  if ( v6 <= 0 )
  {
    if ( v6 >= 0 )
    {
      return a1;
    }
    v34 = 2048;
    v8 = 0;
    if ( (int)v5 <= 0 )
    {
      return a1;
    }
    v9 = 1LL;
    v29 = a1 - 1;
    while ( 1 )
    {
      v30 = a1[v3];
      v32 = 0;
      v10 = LDunscale(&v32, (unsigned __int16 *)&v30);
      if ( v10 > 0 )
      {
        return a1;
      }
      if ( !v10 )
      {
        a1[v8] = v33;
        if ( v8 + 1 < (int)v5 )
        {
          a1[v8 + 1] = 0.0;
        }
        return a1;
      }
      v11 = v33;
      v12 = v32 - v31;
      if ( v12 <= -26 )
      {
        break;
      }
      if ( v12 < 26 || v33 == 0.0 )
      {
        goto LABEL_31;
      }
      v34 = v32;
      ++v8;
LABEL_50:
      ++v3;
      ++v9;
      ++v29;
LABEL_51:
      if ( v8 >= (int)v5 )
      {
        return a1;
      }
    }
    if ( v33 != 0.0 )
    {
      v13 = v8 + 1;
      for ( i = v9; i < v5; ++i )
      {
        if ( a1[i] == 0.0 )
        {
          break;
        }
        ++v13;
      }
      if ( v13 >= (int)v5 - 1 )
      {
        if ( v13 == (_DWORD)v5 )
        {
          --v13;
        }
      }
      else
      {
        ++v13;
      }
      for ( j = v13; j > v3; --j )
      {
        a1[j] = a1[j - 1];
      }
      a1[v3] = v11;
      v33 = 0.0;
      goto LABEL_51;
    }
LABEL_31:
    v16 = v33 + a1[v3];
    a1[v3] = v16;
    if ( v16 == 0.0 )
    {
      for ( k = v9; k < v5; ++k )
      {
        v18 = a1[k];
        a1[k - 1] = v18;
        if ( v18 == 0.0 )
        {
          break;
        }
      }
      a1[v5 - 1] = 0.0;
      v16 = a1[v3];
      if ( v16 == 0.0 )
      {
        return a1;
      }
    }
    v33 = v16;
    LDunscale(&v31, (unsigned __int16 *)&v33);
    if ( v34 - 26 < v31 )
    {
      LDint(&v33, v31 - v34 + 26);
      LDscale((unsigned __int16 *)&v33, v31);
      v19 = a1[v3] - v33;
      a1[v3] = v19;
      if ( v19 == 0.0 )
      {
        for ( m = v9; m < v5; ++m )
        {
          v21 = a1[m];
          a1[m - 1] = v21;
          if ( v21 == 0.0 )
          {
            break;
          }
        }
        a1[v5 - 1] = 0.0;
      }
      --v3;
      v22 = v29 - 1;
      --v9;
      --v29;
      if ( --v8 )
      {
        v28 = *v22;
        LDunscale(&v32, (unsigned __int16 *)&v28);
        v34 = v32;
      }
      else
      {
        v34 = 2048;
      }
      goto LABEL_51;
    }
    v27 = v8 + 1;
    if ( v8 + 1 == (_DWORD)v5 )
    {
      return a1;
    }
    v33 = a1[v3];
    v23 = (unsigned __int16 *)&a1[v8];
    LDunscale(&v32, v23);
    LDint(v23, 26);
    LDscale(v23, v32);
    v24 = a1[v3];
    v25 = v33 - v24;
    v34 = v32;
    v33 = v33 - v24;
    if ( v33 == 0.0 )
    {
      v28 = v24;
    }
    else
    {
      v28 = v25;
    }
    LDunscale(&v31, (unsigned __int16 *)&v28);
    v8 = v27;
    goto LABEL_50;
  }
  if ( v6 == 2 || (v7 = LDtest(a1), v7 <= 0) )
  {
    *a1 = v33;
  }
  else if ( v7 != 2 && ((*((_WORD *)a1 + 3) ^ HIWORD(v33)) & 0x8000u) != 0 )
  {
    Feraise(1);
    *a1 = LNan._Long_double;
    if ( (int)v5 > 1 )
    {
      a1[1] = 0.0;
    }
  }
  return a1;
}
