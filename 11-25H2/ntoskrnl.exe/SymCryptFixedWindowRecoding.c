/*
 * XREFs of SymCryptFixedWindowRecoding
 * Callers:
 *     SymCryptEcpointScalarMulFixedWindow
 * Callees:
 *     SymCryptIntAddUint32
 *     SymCryptIntDivPow2
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntMaskedCopy
 *     SymCryptIntSubUint32
 */

__int64 __fastcall SymCryptFixedWindowRecoding(int a1, __int64 a2, const __m128i *a3, __int64 a4, _DWORD *a5, int a6)
{
  __int64 v6; // r14
  int v7; // esi
  __int64 v8; // r13
  unsigned int v9; // ecx
  unsigned int v10; // esi
  int v11; // r15d
  __int64 v12; // rbp
  unsigned int v13; // edi
  _DWORD *v14; // r13
  __int64 v15; // r12
  __m128i *v16; // r14
  int ValueLsbits32; // eax
  unsigned int v18; // edx
  unsigned __int64 v19; // r8
  unsigned int v20; // ebx
  int v21; // eax
  __int64 result; // rax
  unsigned __int64 v23; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+88h] [rbp+10h]

  v24 = a2;
  v6 = (__int64)a5;
  v7 = -1 << a1;
  v8 = a4;
  v9 = a1 - 1;
  v10 = ~v7;
  v11 = 1 << v9;
  v12 = (unsigned int)(a6 - 1);
  v13 = ~(1 << v9);
  if ( a6 != 1 )
  {
    v14 = a5;
    v15 = a4 - (_QWORD)a5;
    v16 = (__m128i *)a2;
    v23 = v9;
    do
    {
      ValueLsbits32 = SymCryptIntGetValueLsbits32((__int64)v16);
      v18 = v10 & ValueLsbits32 & v13;
      v19 = (unsigned __int64)-(__int64)(v10 & ValueLsbits32 & v11) >> 32;
      v20 = v11 - (v10 & ValueLsbits32);
      v21 = ~((unsigned __int64)-(__int64)(v10 & ValueLsbits32 & v11) >> 32);
      *v14 = v21;
      *(_DWORD *)((char *)v14 + v15) = (v18 & (unsigned int)v19 | v20 & v21) >> 1;
      SymCryptIntSubUint32((__int64)v16, v18, (__int64)a3);
      SymCryptIntAddUint32((__int64)v16, v20, (__int64)v16);
      SymCryptIntMaskedCopy(a3, v16, ~*v14);
      SymCryptIntDivPow2((__int64)v16, v23, (__int64)v16);
      ++v14;
      --v12;
    }
    while ( v12 );
    v12 = (unsigned int)(a6 - 1);
    v6 = (__int64)a5;
    v8 = a4;
    a2 = v24;
  }
  *(_DWORD *)(v6 + 4 * v12) = 0;
  result = (v10 >> 1) & (v13 >> 1) & ((unsigned int)SymCryptIntGetValueLsbits32(a2) >> 1);
  *(_DWORD *)(v8 + 4 * v12) = result;
  return result;
}
