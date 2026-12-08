/*
 * XREFs of _Stodx
 * Callers:
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEAN@Z
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAN@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAN@Z
 * Callees:
 *     __security_check_cookie
 *     _Dscale
 *     _Dtento
 *     _Stoflt
 *     _Stopfx
 *     _Stoxflt
 *     _Xp_addx
 *     _Xp_mulx
 *     _Xp_setn
 *     _Xp_setw
 */

__m128 __fastcall Stodx(unsigned __int8 *a1, unsigned __int8 **a2, int a3, _DWORD *a4)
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
  unsigned __int8 *v18; // [rsp+30h] [rbp-89h] BYREF
  double v19; // [rsp+38h] [rbp-81h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-79h] BYREF
  double v21[3]; // [rsp+50h] [rbp-69h] BYREF
  double v22[3]; // [rsp+68h] [rbp-51h] BYREF
  double v23[3]; // [rsp+80h] [rbp-39h] BYREF
  char Src[48]; // [rsp+98h] [rbp-21h] BYREF

  v18 = a1;
  v9 = Stopfx(&v18, a2);
  v10 = v9 & 8;
  if ( a4 )
  {
    *a4 = 0;
  }
  v11 = v9 & 0xFFFFFFF7;
  switch ( v11 )
  {
    case 1u:
      v12 = (int)Stoflt(a1, v18, a2, v20, 2);
      Xp_setw((__int64)v22, 3, 1000000000.0);
      if ( (_DWORD)v12 )
      {
        Xp_setn((__int64)v21, 3, SHIDWORD(v20[0]));
        v13 = v12;
        if ( v12 > 1 )
        {
          v14 = 1LL;
          do
          {
            Xp_mulx(v21, 3, v22, 3, Src);
            ++v14;
            Xp_setn((__int64)v23, 3, *((_DWORD *)v20 + v14));
            Xp_addx(v21, 3, v23, 3);
          }
          while ( v14 < v13 );
        }
      }
      else
      {
        Xp_setw((__int64)v21, 3, 0.0);
      }
      *(double *)result.m128_u64 = Dtento(v21, a3 + LODWORD(v20[0]), a4);
      break;
    case 2u:
      v15 = (int)Stoxflt(a1, v18, a2, v20, 2);
      Xp_setw((__int64)v23, 3, 268435456.0);
      if ( (_DWORD)v15 )
      {
        Xp_setn((__int64)v21, 3, SHIDWORD(v20[0]));
        v16 = v15;
        if ( v15 > 1 )
        {
          v17 = 1LL;
          do
          {
            Xp_mulx(v21, 3, v23, 3, Src);
            ++v17;
            Xp_setn((__int64)v22, 3, *((_DWORD *)v20 + v17));
            Xp_addx(v21, 3, v22, 3);
          }
          while ( v17 < v16 );
        }
      }
      else
      {
        Xp_setw((__int64)v21, 3, 0.0);
      }
      v19 = Dtento(v21, a3, a4);
      Dscale((unsigned __int16 *)&v19, v20[0]);
      result = (__m128)*(unsigned __int64 *)&v19;
      break;
    case 3u:
      result = (__m128)*(unsigned __int64 *)&Inf._Double;
      break;
    case 4u:
      result = (__m128)*(unsigned __int64 *)&Nan._Double;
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
