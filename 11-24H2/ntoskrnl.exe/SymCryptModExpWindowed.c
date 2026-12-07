/*
 * XREFs of SymCryptModExpWindowed
 * Callers:
 *     SymCryptModExpGeneric
 * Callees:
 *     __security_check_cookie
 *     MiWriteCloneFlags
 *     SymCryptIntBitsizeOfObject
 *     SymCryptIntGetBits
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModElementSetValueUint32
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptScsTableInit
 *     SymCryptScsTableLoad
 *     SymCryptScsTableStore
 *     SymCryptSizeofModElementFromModulus
 */

void *__fastcall SymCryptModExpWindowed(
        _DWORD *a1,
        const void *a2,
        __int64 a3,
        unsigned int a4,
        void *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v7; // r14d
  __int64 v8; // r13
  unsigned int v10; // eax
  __int64 v11; // rbp
  unsigned int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // r12
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r12
  __int64 v20; // rdx
  __m128i *v21; // rbp
  __int64 v22; // r12
  unsigned int v23; // edi
  unsigned int v24; // ebx
  unsigned int v25; // eax
  unsigned int v26; // ebx
  unsigned int Bits; // eax
  __int64 v28; // rdi
  unsigned int v29; // eax
  unsigned int v31; // [rsp+30h] [rbp-A8h]
  unsigned int v32; // [rsp+3Ch] [rbp-9Ch]
  __int64 v34; // [rsp+40h] [rbp-98h]
  __m128 *v35; // [rsp+48h] [rbp-90h]
  _OWORD v37[2]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v38; // [rsp+110h] [rbp+38h]

  v7 = a4;
  v8 = a3;
  memset(v37, 0, sizeof(v37));
  v32 = a4;
  v10 = SymCryptSizeofModElementFromModulus((__int64)a1);
  v11 = v10;
  v31 = v10;
  if ( v7 >= (unsigned int)SymCryptIntBitsizeOfObject(v8) )
  {
    v7 = SymCryptIntBitsizeOfObject(v8);
    v32 = v7;
  }
  v12 = 4;
  v13 = 0LL;
  do
  {
    if ( *((_DWORD *)&qword_140020780 + v13) >= v7 )
    {
      break;
    }
    ++v12;
    v13 = (unsigned int)(v13 + 1);
  }
  while ( !(_DWORD)v13 );
  v14 = (unsigned int)SymCryptScsTableInit((__int64)v37, 1 << v12, v11);
  MiWriteCloneFlags((__int64)v37, a6);
  v15 = v14 + a6;
  v16 = (unsigned int)v14;
  v17 = v11;
  v18 = SymCryptModElementCreate(v15, v11, (__int64)a1);
  v19 = v11 + v15;
  v20 = v11;
  v21 = (__m128i *)v18;
  v35 = (__m128 *)SymCryptModElementCreate(v19, v20, (__int64)a1);
  v22 = v17 + v19;
  v38 = -2 * v17 - v16 + a7;
  SymCryptModElementSetValueUint32(1u, a1, (unsigned int *)v21, v22, v38);
  v23 = v17;
  SymCryptScsTableStore((__int64)v37, 0, v21, (unsigned int)v17);
  SymCryptModElementCopy((__int64)a1, a2, v21);
  SymCryptScsTableStore((__int64)v37, 1, v21, (unsigned int)v17);
  v24 = 2;
  if ( (unsigned int)(1 << v12) > 2 )
  {
    do
    {
      SymCryptModMul(a1, (__int64)v21, (__int64)a2, (__int64)v21, v22, v38);
      SymCryptScsTableStore((__int64)v37, v24++, v21, v23);
    }
    while ( v24 < 1 << v12 );
    v7 = v32;
    v8 = a3;
  }
  v25 = (v7 - 1) / v12;
  v26 = v12 * v25;
  Bits = SymCryptIntGetBits(v8, v12 * v25, (unsigned __int8)v7 - (unsigned __int8)v12 * (unsigned __int8)v25);
  SymCryptScsTableLoad((__int64)v37, Bits, (__m128 *)v21, v31);
  if ( (v7 - 1) / v12 )
  {
    v34 = (v7 - 1) / v12;
    do
    {
      v28 = v12;
      do
      {
        SymCryptModSquare(a1, (__int64)v21, (__int64)v21, v22, v38);
        --v28;
      }
      while ( v28 );
      v26 -= v12;
      v29 = SymCryptIntGetBits(v8, v26, v12);
      SymCryptScsTableLoad((__int64)v37, v29, v35, v31);
      SymCryptModMul(a1, (__int64)v21, (__int64)v35, (__int64)v21, v22, v38);
      --v34;
    }
    while ( v34 );
  }
  return SymCryptModElementCopy((__int64)a1, v21, a5);
}
