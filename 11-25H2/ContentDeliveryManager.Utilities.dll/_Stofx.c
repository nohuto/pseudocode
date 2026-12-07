/*
 * XREFs of _Stofx
 * Callers:
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEAM@Z
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAM@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAM@Z
 * Callees:
 *     __security_check_cookie
 *     _FDscale
 *     _FDtento
 *     _FXp_addx
 *     _FXp_mulx
 *     _FXp_setn
 *     _FXp_setw
 *     _Stoflt
 *     _Stopfx
 *     _Stoxflt
 */

__m128 __fastcall Stofx(unsigned __int8 *a1, unsigned __int8 **a2, int a3, _DWORD *a4)
{
  __m128 result; // xmm0
  int v9; // eax
  int v10; // r12d
  unsigned int v11; // eax
  __int64 v12; // rsi
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r14
  __int64 v16; // rsi
  __int64 v17; // rsi
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // r14
  __int64 v21; // rsi
  unsigned int v22; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-55h]
  float v24; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int8 *v25; // [rsp+40h] [rbp-49h] BYREF
  float v26[4]; // [rsp+48h] [rbp-41h] BYREF
  float v27[4]; // [rsp+58h] [rbp-31h] BYREF
  float v28[4]; // [rsp+68h] [rbp-21h] BYREF
  char Src[24]; // [rsp+78h] [rbp-11h] BYREF

  v25 = a1;
  v9 = Stopfx(&v25, a2);
  v10 = v9 & 8;
  if ( a4 )
  {
    *a4 = 0;
  }
  v11 = v9 & 0xFFFFFFF7;
  switch ( v11 )
  {
    case 1u:
      v12 = (int)Stoflt(a1, v25, a2, &v22, 1);
      FXp_setw((__int64)v27, 3, v13);
      if ( (_DWORD)v12 )
      {
        FXp_setn(v26, 3, v23);
        v15 = v12;
        if ( v12 > 1 )
        {
          v16 = 1LL;
          do
          {
            FXp_mulx(v26, 3, v27, 3, Src);
            ++v16;
            FXp_setn(v28, 3, *(&v22 + v16));
            FXp_addx(v26, 3, (__int64)v28, 3);
          }
          while ( v16 < v15 );
        }
      }
      else
      {
        FXp_setw((__int64)v26, 3, v14);
      }
      result.m128_f32[0] = FDtento(v26, a3 + v22, a4);
      break;
    case 2u:
      v17 = (int)Stoxflt(a1, v25, a2, &v22, 1);
      FXp_setw((__int64)v28, 3, v18);
      if ( (_DWORD)v17 )
      {
        FXp_setn(v26, 3, v23);
        v20 = v17;
        if ( v17 > 1 )
        {
          v21 = 1LL;
          do
          {
            FXp_mulx(v26, 3, v28, 3, Src);
            ++v21;
            FXp_setn(v27, 3, *(&v22 + v21));
            FXp_addx(v26, 3, (__int64)v27, 3);
          }
          while ( v21 < v20 );
        }
      }
      else
      {
        FXp_setw((__int64)v26, 3, v19);
      }
      v24 = FDtento(v26, a3, a4);
      FDscale((unsigned __int16 *)&v24, v22);
      result = (__m128)LODWORD(v24);
      break;
    case 3u:
      result = (__m128)LODWORD(FInf._Float);
      break;
    case 4u:
      result = (__m128)LODWORD(FNan._Float);
      break;
    default:
      result = 0LL;
      break;
  }
  if ( v10 )
  {
    return _mm_xor_ps(result, (__m128)_xmm);
  }
  return result;
}
