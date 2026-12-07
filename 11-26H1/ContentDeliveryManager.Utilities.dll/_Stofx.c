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
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // rdi
  __int64 v18; // [rsp+30h] [rbp-59h] BYREF
  float v19; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int8 *v20; // [rsp+40h] [rbp-49h] BYREF
  float v21[4]; // [rsp+48h] [rbp-41h] BYREF
  float v22[4]; // [rsp+58h] [rbp-31h] BYREF
  float v23[4]; // [rsp+68h] [rbp-21h] BYREF
  char Src[24]; // [rsp+78h] [rbp-11h] BYREF

  v20 = a1;
  v9 = Stopfx(&v20, a2);
  v10 = v9 & 8;
  if ( a4 )
  {
    *a4 = 0;
  }
  v11 = v9 & 0xFFFFFFF7;
  switch ( v11 )
  {
    case 1u:
      v12 = (int)Stoflt(a1, v20, a2, &v18, 1);
      FXp_setw((__int64)v22, 3, 1000000000.0);
      if ( (_DWORD)v12 )
      {
        FXp_setn(v21, 3, SHIDWORD(v18));
        v13 = v12;
        if ( v12 > 1 )
        {
          v14 = 1LL;
          do
          {
            FXp_mulx(v21, 3, v22, 3, Src);
            ++v14;
            FXp_setn(v23, 3, *((_DWORD *)&v18 + v14));
            FXp_addx(v21, 3, v23, 3);
          }
          while ( v14 < v13 );
        }
      }
      else
      {
        FXp_setw((__int64)v21, 3, 0.0);
      }
      result.m128_f32[0] = FDtento(v21, a3 + v18, a4);
      break;
    case 2u:
      v15 = (int)Stoxflt(a1, v20, a2, &v18, 1);
      FXp_setw((__int64)v23, 3, 268435460.0);
      if ( (_DWORD)v15 )
      {
        FXp_setn(v21, 3, SHIDWORD(v18));
        v16 = v15;
        if ( v15 > 1 )
        {
          v17 = 1LL;
          do
          {
            FXp_mulx(v21, 3, v23, 3, Src);
            ++v17;
            FXp_setn(v22, 3, *((_DWORD *)&v18 + v17));
            FXp_addx(v21, 3, v22, 3);
          }
          while ( v17 < v16 );
        }
      }
      else
      {
        FXp_setw((__int64)v21, 3, 0.0);
      }
      v19 = FDtento(v21, a3, a4);
      FDscale((unsigned __int16 *)&v19, v18);
      result = (__m128)LODWORD(v19);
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
