/*
 * XREFs of HalpApicRequestInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpApicRequestInterrupt(__int64 a1, __int64 a2, __m128i *a3, unsigned int a4, _DWORD *a5)
{
  char v5; // bp
  __m128i *v7; // rdi
  bool v8; // zf
  unsigned int v9; // esi
  int v10; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // xmm0_8
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __m128i v21; // [rsp+20h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-38h]

  v5 = 0;
  LODWORD(v22) = 0;
  v7 = a3;
  v8 = *a5 == -1;
  v21 = 0LL;
  if ( !v8 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a2 + 4) != -10 )
  {
    v15 = a3[1].m128i_i64[0];
    v16 = _mm_cvtsi128_si32(*a3);
    v21 = *a3;
    v22 = v15;
    v17 = v16 - 4;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        if ( v18 != 1 )
        {
          return 3221225485LL;
        }
        _BitScanForward(&v19, v21.m128i_u32[3]);
        v21.m128i_i32[3] = 1 << v19;
      }
      else
      {
        _BitScanForward(&v20, v21.m128i_u32[2]);
        v21.m128i_i32[2] = 1 << v20;
      }
    }
    v7 = &v21;
  }
  v9 = 0;
  if ( v7->m128i_i32[0] == 4 )
  {
    v9 = v7->m128i_u32[2];
    if ( !HalpApicX2Mode )
    {
      v9 <<= 24;
      if ( HalpApicValidateSelfIpi )
      {
        if ( v7->m128i_i32[2] != -1 )
        {
          v5 = (unsigned int)guard_dispatch_icall_no_overrides(32LL) >> 24 == v7->m128i_i32[2];
        }
      }
    }
  }
  else if ( v7->m128i_i32[0] != 1 && v7->m128i_i32[0] != 2 )
  {
    switch ( v7->m128i_i32[0] )
    {
      case 3:
        v5 = HalpApicValidateSelfIpi;
        break;
      case 5:
        v9 = v7->m128i_i32[2] << 24;
        break;
      case 6:
        if ( HalpApicX2Mode )
        {
          v9 = (v7->m128i_i32[2] << 16) | (unsigned __int16)v7->m128i_i32[3];
        }
        else
        {
          v9 = ((16 * v7->m128i_i32[2]) | v7->m128i_i32[3] & 0xF) << 24;
        }
        break;
      default:
        return 3221225485LL;
    }
  }
  v10 = a5[1];
  if ( v10 != 1 )
  {
    v12 = v10 - 2;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 != 3 )
          {
            return 3221225485LL;
          }
        }
      }
    }
  }
  guard_dispatch_icall_no_overrides(v9);
  if ( v5 && a5[1] == 1 )
  {
    while ( ((unsigned int)guard_dispatch_icall_no_overrides(((a4 >> 1) & 0x7FFFFFF0) + 512) & (1 << (a4 & 0x1F))) == 0 )
    {
      ;
    }
  }
  return 0LL;
}
