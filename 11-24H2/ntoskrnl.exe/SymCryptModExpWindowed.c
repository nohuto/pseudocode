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
  __int64 v10; // rbp
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // r12
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // r12
  __int64 v19; // rdx
  __m128i *v20; // rbp
  unsigned int v21; // ebx
  unsigned int v22; // eax
  unsigned int v23; // ebx
  unsigned int Bits; // eax
  __int64 v25; // rdi
  unsigned int v26; // eax
  unsigned int v28; // [rsp+3Ch] [rbp-9Ch]
  __int64 v30; // [rsp+40h] [rbp-98h]
  __m128 *v31; // [rsp+48h] [rbp-90h]
  _OWORD v33[2]; // [rsp+60h] [rbp-78h] BYREF

  v7 = a4;
  v8 = a3;
  memset(v33, 0, sizeof(v33));
  v28 = a4;
  v10 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)a1);
  if ( v7 >= (unsigned int)SymCryptIntBitsizeOfObject(v8) )
  {
    v7 = SymCryptIntBitsizeOfObject(v8);
    v28 = v7;
  }
  v11 = 4;
  v12 = 0LL;
  do
  {
    if ( *((_DWORD *)&qword_140020780 + v12) >= v7 )
    {
      break;
    }
    ++v11;
    v12 = (unsigned int)(v12 + 1);
  }
  while ( !(_DWORD)v12 );
  v13 = (unsigned int)SymCryptScsTableInit((__int64)v33, 1 << v11, v10);
  MiWriteCloneFlags((__int64)v33, a6);
  v14 = v13 + a6;
  v15 = (unsigned int)v13;
  v16 = v10;
  v17 = SymCryptModElementCreate(v14, v10, (__int64)a1);
  v18 = v10 + v14;
  v19 = v10;
  v20 = (__m128i *)v17;
  v31 = (__m128 *)SymCryptModElementCreate(v18, v19, (__int64)a1);
  SymCryptModElementSetValueUint32(1u, a1, (unsigned int *)v20, v16 + v18, -2 * v16 - v15 + a7);
  SymCryptScsTableStore((__int64)v33, 0, v20);
  SymCryptModElementCopy((__int64)a1, a2, v20);
  SymCryptScsTableStore((__int64)v33, 1, v20);
  v21 = 2;
  if ( (unsigned int)(1 << v11) > 2 )
  {
    do
    {
      SymCryptModMul((PRKSEMAPHORE)a1, (__int64)v20);
      SymCryptScsTableStore((__int64)v33, v21++, v20);
    }
    while ( v21 < 1 << v11 );
    v7 = v28;
    v8 = a3;
  }
  v22 = (v7 - 1) / v11;
  v23 = v11 * v22;
  Bits = SymCryptIntGetBits(v8, v11 * v22, (unsigned __int8)v7 - (unsigned __int8)v11 * (unsigned __int8)v22);
  SymCryptScsTableLoad((__int64)v33, Bits, (__m128 *)v20);
  if ( (v7 - 1) / v11 )
  {
    v30 = (v7 - 1) / v11;
    do
    {
      v25 = v11;
      do
      {
        SymCryptModSquare(a1);
        --v25;
      }
      while ( v25 );
      v23 -= v11;
      v26 = SymCryptIntGetBits(v8, v23, v11);
      SymCryptScsTableLoad((__int64)v33, v26, v31);
      SymCryptModMul((PRKSEMAPHORE)a1, (__int64)v20);
      --v30;
    }
    while ( v30 );
  }
  return SymCryptModElementCopy((__int64)a1, v20, a5);
}
