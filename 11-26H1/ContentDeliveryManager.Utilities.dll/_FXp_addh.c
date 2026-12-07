/*
 * XREFs of _FXp_addh
 * Callers:
 *     _FXp_addx
 *     _FXp_mulh
 *     _FXp_setn
 * Callees:
 *     _FDint
 *     _FDscale
 *     _FDtest
 *     _FDunscale
 *     _Feraise
 */

float *__fastcall FXp_addh(float *a1, int a2, float a3)
{
  __int64 v3; // r14
  __int64 v5; // r13
  __int16 v6; // ax
  __int16 v7; // ax
  int v8; // ebx
  __int64 v9; // r15
  __int16 v10; // ax
  float v11; // xmm1_4
  int v12; // ecx
  int v13; // ecx
  __int64 i; // rax
  __int64 j; // rdx
  float v16; // xmm1_4
  __int64 k; // rax
  float v18; // xmm0_4
  float v19; // xmm0_4
  __int64 m; // rax
  float v21; // xmm0_4
  float *v22; // rax
  unsigned __int16 *v23; // rbx
  float v24; // xmm1_4
  float v25; // xmm0_4
  int v27; // [rsp+20h] [rbp-30h]
  float v28; // [rsp+24h] [rbp-2Ch] BYREF
  int v29; // [rsp+28h] [rbp-28h]
  float *v30; // [rsp+30h] [rbp-20h]
  __int16 v31; // [rsp+90h] [rbp+40h] BYREF
  __int16 v32; // [rsp+98h] [rbp+48h] BYREF
  float v33; // [rsp+A0h] [rbp+50h] BYREF
  float v34; // [rsp+A8h] [rbp+58h] BYREF

  v33 = a3;
  v3 = 0LL;
  v34 = a3;
  v5 = a2;
  v31 = 0;
  if ( !a2 )
  {
    return a1;
  }
  v6 = FDunscale(&v31, (unsigned __int16 *)&v34);
  if ( v6 <= 0 )
  {
    if ( v6 >= 0 )
    {
      return a1;
    }
    v27 = 256;
    v8 = 0;
    if ( (int)v5 <= 0 )
    {
      return a1;
    }
    v9 = 1LL;
    v30 = a1 - 1;
    while ( 1 )
    {
      v28 = a1[v3];
      v32 = 0;
      v10 = FDunscale(&v32, (unsigned __int16 *)&v28);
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
      if ( v12 <= -12 )
      {
        break;
      }
      if ( v12 < 12 || v33 == 0.0 )
      {
        goto LABEL_31;
      }
      v27 = v32;
      ++v8;
LABEL_50:
      ++v3;
      ++v9;
      ++v30;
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
    FDunscale(&v31, (unsigned __int16 *)&v33);
    if ( v27 - 12 < v31 )
    {
      FDint(&v33, v31 - v27 + 12);
      FDscale((unsigned __int16 *)&v33, v31);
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
      v22 = v30 - 1;
      --v9;
      --v30;
      if ( --v8 )
      {
        v34 = *v22;
        FDunscale(&v32, (unsigned __int16 *)&v34);
        v27 = v32;
      }
      else
      {
        v27 = 256;
      }
      goto LABEL_51;
    }
    v29 = v8 + 1;
    if ( v8 + 1 == (_DWORD)v5 )
    {
      return a1;
    }
    v33 = a1[v3];
    v23 = (unsigned __int16 *)&a1[v8];
    FDunscale(&v32, v23);
    FDint(v23, 12);
    FDscale(v23, v32);
    v24 = a1[v3];
    v25 = v33 - v24;
    v27 = v32;
    v33 = v33 - v24;
    if ( v33 == 0.0 )
    {
      v34 = v24;
    }
    else
    {
      v34 = v25;
    }
    FDunscale(&v31, (unsigned __int16 *)&v34);
    v8 = v29;
    goto LABEL_50;
  }
  if ( v6 == 2 || (v7 = FDtest(a1), v7 <= 0) )
  {
    *a1 = v33;
  }
  else if ( v7 != 2 && ((*((_WORD *)a1 + 1) ^ HIWORD(v33)) & 0x8000u) != 0 )
  {
    Feraise(1);
    *a1 = FNan._Float;
    if ( (int)v5 > 1 )
    {
      a1[1] = 0.0;
    }
  }
  return a1;
}
