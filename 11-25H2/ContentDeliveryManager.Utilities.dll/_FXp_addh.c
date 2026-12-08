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
  __int64 v3; // rsi
  __int64 v5; // r14
  __int16 v6; // ax
  __int16 v7; // ax
  int v8; // r13d
  int v9; // ebx
  __int64 v10; // r15
  float *v11; // r12
  __int16 v12; // ax
  float v13; // xmm1_4
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rax
  int v17; // edx
  __int64 i; // rdx
  float v19; // xmm1_4
  __int64 v20; // rax
  float v21; // xmm0_4
  float v22; // xmm0_4
  __int64 v23; // rax
  float v24; // xmm0_4
  int v25; // r15d
  unsigned __int16 *v26; // rbx
  float v27; // xmm1_4
  float v28; // xmm0_4
  float v30[4]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v31; // [rsp+90h] [rbp+48h] BYREF
  __int16 v32; // [rsp+98h] [rbp+50h] BYREF
  float v33; // [rsp+A0h] [rbp+58h] BYREF
  float v34; // [rsp+A8h] [rbp+60h] BYREF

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
    v8 = 256;
    v9 = 0;
    v10 = v5;
    if ( (int)v5 <= 0 )
    {
      return a1;
    }
    v11 = a1 - 1;
    while ( 1 )
    {
      v30[0] = a1[v3];
      v32 = 0;
      v12 = FDunscale(&v32, (unsigned __int16 *)v30);
      if ( v12 > 0 )
      {
        return a1;
      }
      if ( !v12 )
      {
        a1[v9] = v33;
        if ( v9 + 1 < (int)v5 )
        {
          a1[v9 + 1] = 0.0;
        }
        return a1;
      }
      v13 = v33;
      v14 = v32 - v31;
      if ( v14 <= -12 )
      {
        break;
      }
      if ( v14 < 12 || v33 == 0.0 )
      {
        goto LABEL_31;
      }
      v8 = v32;
      ++v9;
LABEL_50:
      ++v3;
      ++v11;
LABEL_51:
      if ( v9 >= (int)v5 )
      {
        return a1;
      }
    }
    if ( v33 != 0.0 )
    {
      v15 = v9;
      v16 = v3;
      do
      {
        v17 = v15;
        ++v16;
        ++v15;
      }
      while ( v16 < v10 && a1[v16] != 0.0 );
      if ( v15 >= (int)v5 - 1 )
      {
        if ( v15 == (_DWORD)v5 )
        {
          v15 = v17;
        }
      }
      else
      {
        ++v15;
      }
      for ( i = v15; i > v3; --i )
      {
        a1[i] = a1[i - 1];
      }
      v33 = 0.0;
      a1[v3] = v13;
      goto LABEL_51;
    }
LABEL_31:
    v19 = v33 + a1[v3];
    a1[v3] = v19;
    if ( v19 == 0.0 )
    {
      v20 = v3;
      do
      {
        if ( ++v20 >= v10 )
        {
          break;
        }
        v21 = a1[v20];
        a1[v20 - 1] = v21;
      }
      while ( v21 != 0.0 );
      a1[v10 - 1] = 0.0;
      v19 = a1[v3];
      if ( v19 == 0.0 )
      {
        return a1;
      }
    }
    v33 = v19;
    FDunscale(&v31, (unsigned __int16 *)&v33);
    if ( v8 - 12 < v31 )
    {
      FDint(&v33, v31 - v8 + 12);
      FDscale((unsigned __int16 *)&v33, v31);
      v22 = a1[v3] - v33;
      a1[v3] = v22;
      if ( v22 == 0.0 )
      {
        v23 = v3;
        do
        {
          if ( ++v23 >= v10 )
          {
            break;
          }
          v24 = a1[v23];
          a1[v23 - 1] = v24;
        }
        while ( v24 != 0.0 );
        a1[v10 - 1] = 0.0;
      }
      --v3;
      --v11;
      if ( --v9 )
      {
        v34 = *v11;
        FDunscale(&v32, (unsigned __int16 *)&v34);
        v8 = v32;
      }
      else
      {
        v8 = 256;
      }
      goto LABEL_51;
    }
    v25 = v9 + 1;
    if ( v9 + 1 == (_DWORD)v5 )
    {
      return a1;
    }
    v33 = a1[v3];
    v26 = (unsigned __int16 *)&a1[v9];
    FDunscale(&v32, v26);
    FDint(v26, 12);
    FDscale(v26, v32);
    v27 = a1[v3];
    v8 = v32;
    v28 = v33 - v27;
    v33 = v33 - v27;
    if ( v33 == 0.0 )
    {
      v34 = v27;
    }
    else
    {
      v34 = v28;
    }
    FDunscale(&v31, (unsigned __int16 *)&v34);
    v9 = v25;
    v10 = v5;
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
