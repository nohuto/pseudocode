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
  unsigned int v10; // r15d
  int v11; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // xmm0_8
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  __m128i v22; // [rsp+20h] [rbp-48h] BYREF
  __int64 v23; // [rsp+30h] [rbp-38h]

  v5 = 0;
  LODWORD(v23) = 0;
  v7 = a3;
  v8 = *a5 == -1;
  v22 = 0LL;
  if ( !v8 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a2 + 4) != -10 )
  {
    v16 = a3[1].m128i_i64[0];
    v17 = _mm_cvtsi128_si32(*a3);
    v22 = *a3;
    v23 = v16;
    v18 = v17 - 4;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        if ( v19 != 1 )
        {
          return 3221225485LL;
        }
        _BitScanForward(&v20, v22.m128i_u32[3]);
        v22.m128i_i32[3] = 1 << v20;
      }
      else
      {
        _BitScanForward(&v21, v22.m128i_u32[2]);
        v22.m128i_i32[2] = 1 << v21;
      }
    }
    v7 = &v22;
  }
  v9 = 0;
  v10 = (unsigned __int8)a4;
  switch ( v7->m128i_i32[0] )
  {
    case 4:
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
      break;
    case 1:
      v10 = (unsigned __int8)a4 | 0x80000;
      break;
    case 2:
      v10 = (unsigned __int8)a4 | 0xC0000;
      break;
    case 3:
      v5 = HalpApicValidateSelfIpi;
      v10 = (unsigned __int8)a4 | 0x40000;
      break;
    case 5:
      v10 = (unsigned __int8)a4 | 0x800;
      v9 = v7->m128i_i32[2] << 24;
      break;
    case 6:
      v10 = (unsigned __int8)a4 | 0x800;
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
  v11 = a5[1];
  if ( v11 == 1 )
  {
    goto LABEL_6;
  }
  v13 = v11 - 2;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 == 3 )
        {
          v10 |= 0x500u;
          goto LABEL_6;
        }
        return 3221225485LL;
      }
      v10 |= 0x700u;
    }
    else
    {
      v10 |= 0x200u;
    }
  }
  else
  {
    v10 |= 0x400u;
  }
LABEL_6:
  guard_dispatch_icall_no_overrides(v9, v10);
  if ( v5 && a5[1] == 1 )
  {
    while ( ((unsigned int)guard_dispatch_icall_no_overrides(((a4 >> 1) & 0x7FFFFFF0) + 512) & (1 << (a4 & 0x1F))) == 0 )
    {
      ;
    }
  }
  return 0LL;
}
