/*
 * XREFs of LZ4_compressHC_continue_generic
 * Callers:
 *     LZ4_compress_HC_continue
 * Callees:
 *     LZ4_loadDictHC
 *     LZ4HC_compress_generic
 *     LZ4HC_init_internal
 *     LZ4HC_setExternalDict
 */

__int64 __fastcall LZ4_compressHC_continue_generic(__int64 a1, const __m128i *a2, __int8 *a3, int *a4, int a5, int a6)
{
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int64 v13; // r10
  int v14; // r9d
  int v15; // r11d
  unsigned __int64 v16; // r8
  __int8 *v17; // rcx
  int v18; // ecx

  if ( !*(_QWORD *)(a1 + 262152) )
  {
    LZ4HC_init_internal(a1, (__int64)a2);
  }
  v10 = *(_QWORD *)(a1 + 262152);
  v11 = *(_QWORD *)(a1 + 0x40000);
  if ( v11 + (unsigned __int64)*(unsigned int *)(a1 + 262168) - v10 > 0x80000000 )
  {
    v12 = v11 - v10;
    if ( (unsigned __int64)(v11 - v10) > 0x10000 )
    {
      v12 = 0x10000LL;
    }
    LZ4_loadDictHC(a1, v11 - v12, v12);
  }
  if ( a2 != *(const __m128i **)(a1 + 0x40000) )
  {
    LZ4HC_setExternalDict(a1, (__int64)a2);
  }
  v13 = *(_QWORD *)(a1 + 262160);
  v14 = *(_DWORD *)(a1 + 262168);
  v15 = *(_DWORD *)(a1 + 262172);
  v16 = v13 + (unsigned int)(v14 - v15);
  v17 = &a2->m128i_i8[*a4];
  if ( (unsigned __int64)v17 > v13 && (unsigned __int64)a2 < v16 )
  {
    if ( (unsigned __int64)v17 <= v16 )
    {
      LODWORD(v16) = (_DWORD)a2 + *a4;
    }
    v18 = v15 + v16 - v13;
    *(_QWORD *)(a1 + 262160) = v13 + (unsigned int)(v16 - v13);
    *(_DWORD *)(a1 + 262172) = v18;
    if ( (unsigned int)(v14 - v18) < 4 )
    {
      *(_QWORD *)(a1 + 262160) = *(_QWORD *)(a1 + 262152);
      *(_DWORD *)(a1 + 262172) = v14;
    }
  }
  return LZ4HC_compress_generic(a1, a2, a3, a4, a5, *(__int16 *)(a1 + 262180), a6);
}
