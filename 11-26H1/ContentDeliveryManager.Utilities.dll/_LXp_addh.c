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

long double *__fastcall LXp_addh(long double *a1, int a2, __int64 a3)
{
  double v3; // xmm2_8
  __int64 v4; // r14
  __int64 v6; // r13
  __int16 v7; // ax
  __int64 v8; // r8
  __int16 v9; // ax
  int v10; // ebx
  __int64 v11; // r15
  __int16 v12; // ax
  long double v13; // xmm1_8
  int v14; // ecx
  int v15; // ecx
  __int64 i; // rax
  __int64 j; // rdx
  double v18; // xmm1_8
  __int64 k; // rax
  double v20; // xmm0_8
  long double v21; // xmm0_8
  __int64 m; // rax
  double v23; // xmm0_8
  long double *v24; // rax
  unsigned __int16 *v25; // rbx
  __int64 v26; // r8
  double v27; // xmm1_8
  double v28; // xmm0_8
  int v30; // [rsp+20h] [rbp-30h]
  double v31; // [rsp+28h] [rbp-28h] BYREF
  long double *v32; // [rsp+30h] [rbp-20h]
  long double v33; // [rsp+38h] [rbp-18h] BYREF
  __int16 v34; // [rsp+90h] [rbp+40h] BYREF
  __int16 v35; // [rsp+98h] [rbp+48h] BYREF
  double v36; // [rsp+A0h] [rbp+50h] BYREF
  unsigned int v37; // [rsp+A8h] [rbp+58h]

  v36 = v3;
  v4 = 0LL;
  v31 = v3;
  v6 = a2;
  v34 = 0;
  if ( !a2 )
  {
    return a1;
  }
  v7 = LDunscale(&v34, (unsigned __int16 *)&v31, a3);
  if ( v7 <= 0 )
  {
    if ( v7 >= 0 )
    {
      return a1;
    }
    v37 = 2048;
    v10 = 0;
    if ( (int)v6 <= 0 )
    {
      return a1;
    }
    v11 = 1LL;
    v32 = a1 - 1;
    while ( 1 )
    {
      v33 = a1[v4];
      v35 = 0;
      v12 = LDunscale(&v35, (unsigned __int16 *)&v33, v8);
      if ( v12 > 0 )
      {
        return a1;
      }
      if ( !v12 )
      {
        a1[v10] = v36;
        if ( v10 + 1 < (int)v6 )
        {
          a1[v10 + 1] = 0.0;
        }
        return a1;
      }
      v13 = v36;
      v14 = v35 - v34;
      if ( v14 <= -26 )
      {
        break;
      }
      if ( v14 < 26 || v36 == 0.0 )
      {
        goto LABEL_31;
      }
      v37 = v35;
      ++v10;
LABEL_50:
      ++v4;
      ++v11;
      ++v32;
LABEL_51:
      if ( v10 >= (int)v6 )
      {
        return a1;
      }
    }
    if ( v36 != 0.0 )
    {
      v15 = v10 + 1;
      for ( i = v11; i < v6; ++i )
      {
        if ( a1[i] == 0.0 )
        {
          break;
        }
        ++v15;
      }
      if ( v15 >= (int)v6 - 1 )
      {
        if ( v15 == (_DWORD)v6 )
        {
          --v15;
        }
      }
      else
      {
        ++v15;
      }
      for ( j = v15; j > v4; --j )
      {
        a1[j] = a1[j - 1];
      }
      a1[v4] = v13;
      v36 = 0.0;
      goto LABEL_51;
    }
LABEL_31:
    v18 = v36 + a1[v4];
    a1[v4] = v18;
    if ( v18 == 0.0 )
    {
      for ( k = v11; k < v6; ++k )
      {
        v20 = a1[k];
        a1[k - 1] = v20;
        if ( v20 == 0.0 )
        {
          break;
        }
      }
      a1[v6 - 1] = 0.0;
      v18 = a1[v4];
      if ( v18 == 0.0 )
      {
        return a1;
      }
    }
    v36 = v18;
    LDunscale(&v34, (unsigned __int16 *)&v36, v8);
    if ( (int)(v37 - 26) < v34 )
    {
      LDint(&v36, v34 - v37 + 26);
      LDscale((unsigned __int16 *)&v36, (unsigned int)v34);
      v21 = a1[v4] - v36;
      a1[v4] = v21;
      if ( v21 == 0.0 )
      {
        for ( m = v11; m < v6; ++m )
        {
          v23 = a1[m];
          a1[m - 1] = v23;
          if ( v23 == 0.0 )
          {
            break;
          }
        }
        a1[v6 - 1] = 0.0;
      }
      --v4;
      v24 = v32 - 1;
      --v11;
      --v32;
      if ( --v10 )
      {
        v31 = *v24;
        LDunscale(&v35, (unsigned __int16 *)&v31, v8);
        v37 = v35;
      }
      else
      {
        v37 = 2048;
      }
      goto LABEL_51;
    }
    v30 = v10 + 1;
    if ( v10 + 1 == (_DWORD)v6 )
    {
      return a1;
    }
    v36 = a1[v4];
    v25 = (unsigned __int16 *)&a1[v10];
    LDunscale(&v35, v25, v37);
    LDint(v25, 26);
    LDscale(v25, (unsigned int)v35);
    v27 = a1[v4];
    v28 = v36 - v27;
    v37 = v35;
    v36 = v36 - v27;
    if ( v36 == 0.0 )
    {
      v31 = v27;
    }
    else
    {
      v31 = v28;
    }
    LDunscale(&v34, (unsigned __int16 *)&v31, v26);
    v10 = v30;
    goto LABEL_50;
  }
  if ( v7 == 2 || (v9 = LDtest(a1), v9 <= 0) )
  {
    *a1 = v36;
  }
  else if ( v9 != 2 && ((*((_WORD *)a1 + 3) ^ HIWORD(v36)) & 0x8000u) != 0 )
  {
    Feraise(1);
    *a1 = LNan._Long_double;
    if ( (int)v6 > 1 )
    {
      a1[1] = 0.0;
    }
  }
  return a1;
}
