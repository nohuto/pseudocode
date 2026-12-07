/*
 * XREFs of _LXp_mulh
 * Callers:
 *     _LXp_mulx
 * Callees:
 *     __security_check_cookie
 *     _Feraise
 *     _LDint
 *     _LDscale
 *     _LDtest
 *     _LDunscale
 *     _LXp_addh
 */

long double *__fastcall LXp_mulh(long double *a1, int a2, double a3)
{
  __int64 v3; // r15
  __int16 v5; // ax
  int v6; // eax
  int v7; // r14d
  __int64 v8; // r13
  signed __int64 v9; // r12
  __int64 v10; // rsi
  int v11; // edx
  double *v12; // rcx
  double v13; // xmm0_8
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 i; // rax
  double v17; // xmm0_8
  _WORD v19[2]; // [rsp+20h] [rbp-60h] BYREF
  int v20; // [rsp+24h] [rbp-5Ch]
  long double v21; // [rsp+28h] [rbp-58h] BYREF
  long double v22[4]; // [rsp+30h] [rbp-50h] BYREF

  v3 = a2;
  if ( a2 <= 0 )
  {
LABEL_9:
    v6 = 0;
    v20 = 0;
    v7 = 1;
    if ( (int)v3 > 0 )
    {
      v8 = 0LL;
      v9 = (char *)v22 - (char *)a1;
      v10 = 1LL;
      do
      {
        if ( v10 < 4 )
        {
          v11 = v6 + v7;
          v12 = &a1[v10 + v8];
          while ( v11 < (int)v3 )
          {
            v13 = *v12;
            if ( *v12 == 0.0 )
            {
              break;
            }
            ++v7;
            *v12 = 0.0;
            ++v11;
            ++v10;
            *(double *)((char *)v12++ + v9) = v13 * a3;
            if ( v10 >= 4 )
            {
              goto LABEL_18;
            }
          }
          v22[v10] = 0.0;
          v10 = 8LL;
          v7 = 8;
        }
LABEL_18:
        if ( v22[0] == 0.0 )
        {
          break;
        }
        v21 = v22[0];
        v19[0] = 0;
        LDunscale(v19, (unsigned __int16 *)&v21, 0LL);
        LDint(&v21, 26);
        LDscale((unsigned __int16 *)&v21, v19[0]);
        LXp_addh(a1, v3, v14);
        LXp_addh(a1, v3, v15);
        for ( i = 1LL; i < v10; ++i )
        {
          v17 = v22[i];
          v22[i - 1] = v17;
          if ( v17 == 0.0 )
          {
            break;
          }
        }
        ++v8;
        v6 = v20 + 1;
        v9 -= 8LL;
        --v7;
        ++v20;
        --v10;
      }
      while ( v8 < v3 );
    }
    return a1;
  }
  v22[0] = a3 * *a1;
  v5 = LDtest(v22);
  if ( v5 < 0 )
  {
    *a1 = 0.0;
    goto LABEL_9;
  }
  if ( v5 == 2 )
  {
    Feraise(1);
    *a1 = v22[0];
  }
  else
  {
    *a1 = v22[0];
    if ( v5 <= 0 )
    {
      return a1;
    }
  }
  if ( (int)v3 > 1 )
  {
    a1[1] = 0.0;
  }
  return a1;
}
