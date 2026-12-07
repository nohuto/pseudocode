/*
 * XREFs of _Stoldx
 * Callers:
 *     ?do_get@?$money_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAO@Z
 *     ?do_get@?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAO@Z
 *     ?do_get@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAO@Z
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEAO@Z
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAO@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAO@Z
 * Callees:
 *     __security_check_cookie
 *     _LDscale
 *     _LDtento
 *     _LXp_addx
 *     _LXp_mulx
 *     _LXp_setn
 *     _LXp_setw
 *     _Stoflt
 *     _Stopfx
 *     _Stoxflt
 */

__m128 __fastcall Stoldx(unsigned __int8 *a1, unsigned __int8 **a2, int a3, _DWORD *a4)
{
  __m128 result; // xmm0
  int v9; // eax
  int v10; // r12d
  unsigned int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r14
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // r14
  __int64 v21; // rdi
  unsigned __int8 *v22; // [rsp+30h] [rbp-89h] BYREF
  double v23; // [rsp+38h] [rbp-81h] BYREF
  _QWORD v24[2]; // [rsp+40h] [rbp-79h] BYREF
  long double v25[3]; // [rsp+50h] [rbp-69h] BYREF
  double v26[3]; // [rsp+68h] [rbp-51h] BYREF
  double v27[3]; // [rsp+80h] [rbp-39h] BYREF
  char Src[48]; // [rsp+98h] [rbp-21h] BYREF

  v22 = a1;
  v9 = Stopfx(&v22, a2);
  v10 = v9 & 8;
  if ( a4 )
  {
    *a4 = 0;
  }
  v11 = v9 & 0xFFFFFFF7;
  switch ( v11 )
  {
    case 1u:
      v12 = (int)Stoflt(a1, v22, a2, v24, 2);
      LXp_setw((__int64)v26, 3, v13);
      if ( (_DWORD)v12 )
      {
        LXp_setn((__int64)v25, 3, HIDWORD(v24[0]));
        v15 = v12;
        if ( v12 > 1 )
        {
          v16 = 1LL;
          do
          {
            LXp_mulx(v25, 3, v26, 3, Src);
            ++v16;
            LXp_setn((__int64)v27, 3, *((unsigned int *)v24 + v16));
            LXp_addx(v25, 3, (__int64)v27, 3);
          }
          while ( v16 < v15 );
        }
      }
      else
      {
        LXp_setw((__int64)v25, 3, v14);
      }
      *(double *)result.m128_u64 = LDtento(v25, a3 + LODWORD(v24[0]), a4);
      break;
    case 2u:
      v17 = (int)Stoxflt(a1, v22, a2, v24, 2);
      LXp_setw((__int64)v27, 3, v18);
      if ( (_DWORD)v17 )
      {
        LXp_setn((__int64)v25, 3, HIDWORD(v24[0]));
        v20 = v17;
        if ( v17 > 1 )
        {
          v21 = 1LL;
          do
          {
            LXp_mulx(v25, 3, v27, 3, Src);
            ++v21;
            LXp_setn((__int64)v26, 3, *((unsigned int *)v24 + v21));
            LXp_addx(v25, 3, (__int64)v26, 3);
          }
          while ( v21 < v20 );
        }
      }
      else
      {
        LXp_setw((__int64)v25, 3, v19);
      }
      v23 = LDtento(v25, a3, a4);
      LDscale((unsigned __int16 *)&v23, LODWORD(v24[0]));
      result = (__m128)*(unsigned __int64 *)&v23;
      break;
    case 3u:
      result = (__m128)*(unsigned __int64 *)&LInf._Double;
      break;
    case 4u:
      result = (__m128)*(unsigned __int64 *)&LNan._Double;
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
