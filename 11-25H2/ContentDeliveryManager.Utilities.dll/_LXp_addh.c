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
  __int64 v4; // rsi
  __int64 v6; // r14
  __int16 v7; // ax
  __int64 v8; // r8
  __int16 v9; // ax
  int v10; // r13d
  int v11; // ebx
  __int64 v12; // r15
  long double *v13; // r12
  __int16 v14; // ax
  long double v15; // xmm1_8
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // rax
  int v19; // edx
  __int64 i; // rdx
  double v21; // xmm1_8
  __int64 v22; // rax
  double v23; // xmm0_8
  __int64 v24; // r8
  long double v25; // xmm0_8
  __int64 v26; // rax
  double v27; // xmm0_8
  int v28; // r15d
  unsigned __int16 *v29; // rbx
  __int64 v30; // r8
  double v31; // xmm1_8
  double v32; // xmm0_8
  long double v34[2]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v35; // [rsp+90h] [rbp+48h] BYREF
  __int16 v36; // [rsp+98h] [rbp+50h] BYREF
  double v37; // [rsp+A0h] [rbp+58h] BYREF
  double v38; // [rsp+A8h] [rbp+60h] BYREF

  v37 = v3;
  v4 = 0LL;
  v38 = v3;
  v6 = a2;
  v35 = 0;
  if ( !a2 )
  {
    return a1;
  }
  v7 = LDunscale(&v35, (unsigned __int16 *)&v38, a3);
  if ( v7 <= 0 )
  {
    if ( v7 >= 0 )
    {
      return a1;
    }
    v10 = 2048;
    v11 = 0;
    v12 = v6;
    if ( (int)v6 <= 0 )
    {
      return a1;
    }
    v13 = a1 - 1;
    while ( 1 )
    {
      v34[0] = a1[v4];
      v36 = 0;
      v14 = LDunscale(&v36, (unsigned __int16 *)v34, v8);
      if ( v14 > 0 )
      {
        return a1;
      }
      if ( !v14 )
      {
        a1[v11] = v37;
        if ( v11 + 1 < (int)v6 )
        {
          a1[v11 + 1] = 0.0;
        }
        return a1;
      }
      v15 = v37;
      v16 = v36 - v35;
      if ( v16 <= -26 )
      {
        break;
      }
      if ( v16 < 26 || v37 == 0.0 )
      {
        goto LABEL_31;
      }
      v10 = v36;
      ++v11;
LABEL_50:
      ++v4;
      ++v13;
LABEL_51:
      if ( v11 >= (int)v6 )
      {
        return a1;
      }
    }
    if ( v37 != 0.0 )
    {
      v17 = v11;
      v18 = v4;
      do
      {
        v19 = v17;
        ++v18;
        ++v17;
      }
      while ( v18 < v12 && a1[v18] != 0.0 );
      if ( v17 >= (int)v6 - 1 )
      {
        if ( v17 == (_DWORD)v6 )
        {
          v17 = v19;
        }
      }
      else
      {
        ++v17;
      }
      for ( i = v17; i > v4; --i )
      {
        a1[i] = a1[i - 1];
      }
      a1[v4] = v15;
      v37 = 0.0;
      goto LABEL_51;
    }
LABEL_31:
    v21 = v37 + a1[v4];
    a1[v4] = v21;
    if ( v21 == 0.0 )
    {
      v22 = v4;
      do
      {
        if ( ++v22 >= v12 )
        {
          break;
        }
        v23 = a1[v22];
        a1[v22 - 1] = v23;
      }
      while ( v23 != 0.0 );
      a1[v12 - 1] = 0.0;
      v21 = a1[v4];
      if ( v21 == 0.0 )
      {
        return a1;
      }
    }
    v37 = v21;
    LDunscale(&v35, (unsigned __int16 *)&v37, v8);
    if ( v10 - 26 < v35 )
    {
      LDint(&v37, v35 - v10 + 26);
      LDscale((unsigned __int16 *)&v37, (unsigned int)v35);
      v25 = a1[v4] - v37;
      a1[v4] = v25;
      if ( v25 == 0.0 )
      {
        v26 = v4;
        do
        {
          if ( ++v26 >= v12 )
          {
            break;
          }
          v27 = a1[v26];
          a1[v26 - 1] = v27;
        }
        while ( v27 != 0.0 );
        a1[v12 - 1] = 0.0;
      }
      --v4;
      --v13;
      if ( --v11 )
      {
        v38 = *v13;
        LDunscale(&v36, (unsigned __int16 *)&v38, v8);
        v10 = v36;
      }
      else
      {
        v10 = 2048;
      }
      goto LABEL_51;
    }
    v28 = v11 + 1;
    if ( v11 + 1 == (_DWORD)v6 )
    {
      return a1;
    }
    v37 = a1[v4];
    v29 = (unsigned __int16 *)&a1[v11];
    LDunscale(&v36, v29, v24);
    LDint(v29, 26);
    LDscale(v29, (unsigned int)v36);
    v31 = a1[v4];
    v10 = v36;
    v32 = v37 - v31;
    v37 = v37 - v31;
    if ( v37 == 0.0 )
    {
      v38 = v31;
    }
    else
    {
      v38 = v32;
    }
    LDunscale(&v35, (unsigned __int16 *)&v38, v30);
    v11 = v28;
    v12 = v6;
    goto LABEL_50;
  }
  if ( v7 == 2 || (v9 = LDtest(a1), v9 <= 0) )
  {
    *a1 = v37;
  }
  else if ( v9 != 2 && ((*((_WORD *)a1 + 3) ^ HIWORD(v37)) & 0x8000u) != 0 )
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
