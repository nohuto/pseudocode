/*
 * XREFs of SymCryptShortWeierstrassAddSideChannelUnsafe
 * Callers:
 *     SymCryptShortWeierstrassAdd
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SymCryptEcpointCopy
 *     SymCryptModAdd
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModElementIsZero
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 */

void *__fastcall SymCryptShortWeierstrassAddSideChannelUnsafe(__int64 a1, _BYTE *a2, _BYTE *a3, _BYTE *a4, __int64 a5)
{
  _DWORD *v5; // rdi
  __int64 v8; // rdx
  __int64 v12; // rcx
  _DWORD *v13; // r12
  _BYTE *v14; // rdx
  __int64 v16; // rax
  const void **v17; // rbx
  __int64 v18; // r14
  const void *v19; // r13
  const void *v20; // r12
  int IsZero; // ebx
  bool v22; // zf
  void *v23; // rbx
  _BYTE *v24; // rsi
  const void *v25; // rdx
  _DWORD *v26; // [rsp+30h] [rbp-89h]
  __int64 v27; // [rsp+38h] [rbp-81h]
  __int64 v28; // [rsp+40h] [rbp-79h]
  __int64 v29; // [rsp+48h] [rbp-71h]
  __int64 v31; // [rsp+58h] [rbp-61h]
  __int64 v32; // [rsp+60h] [rbp-59h]
  const void *v33; // [rsp+70h] [rbp-49h] BYREF
  const void *v34; // [rsp+78h] [rbp-41h]
  const void *v35; // [rsp+80h] [rbp-39h]
  const void *v36; // [rsp+88h] [rbp-31h]
  void *v37; // [rsp+90h] [rbp-29h]
  _DWORD *v38; // [rsp+98h] [rbp-21h]
  __int64 v39; // [rsp+A0h] [rbp-19h]
  _DWORD *v40; // [rsp+A8h] [rbp-11h]

  v5 = *(_DWORD **)(a1 + 616);
  v27 = (__int64)(a2 + 32);
  v8 = *(unsigned int *)(a1 + 36);
  v12 = (unsigned int)(2 * v8);
  v28 = (__int64)&a2[v8 + 32];
  v13 = &a3[v12 + 32];
  v29 = (__int64)v13;
  v26 = &a2[v12 + 32];
  v31 = (__int64)(a3 + 32);
  v32 = (__int64)&a3[v8 + 32];
  memset_0(&v33, 0, 0x40uLL);
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v5, v26) )
  {
    v14 = a3;
    return SymCryptEcpointCopy(a1, v14, a4);
  }
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v5, v13) )
  {
    v14 = a2;
    return SymCryptEcpointCopy(a1, v14, a4);
  }
  v16 = *(unsigned int *)(a1 + 36);
  v17 = &v33;
  v18 = 8LL;
  do
  {
    *v17++ = (const void *)SymCryptModElementCreate(a5, v16, (__int64)v5);
    v16 = *(unsigned int *)(a1 + 36);
    a5 += v16;
    --v18;
  }
  while ( v18 );
  SymCryptModSquare(v5);
  SymCryptModMul(v5, (__int64)v26);
  SymCryptModSquare(v5);
  v19 = v35;
  SymCryptModMul(v5, v27);
  v20 = v36;
  SymCryptModMul(v5, v31);
  SymCryptModSub(v5, (__int64)v20);
  SymCryptModMul(v5, v32);
  SymCryptModMul(v5, v29);
  SymCryptModMul(v5, v28);
  SymCryptModSub(v5, (__int64)v40);
  IsZero = SymCryptModElementIsZero((__int64)v5, v40);
  v22 = (IsZero & (unsigned int)SymCryptModElementIsZero((__int64)v5, v38)) == 0;
  v23 = v37;
  if ( v22 )
  {
    SymCryptModAdd(v5, (__int64)v26);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v23);
    SymCryptModSub(v5, (__int64)v23);
    SymCryptModMul(v5, (__int64)v23);
    SymCryptModAdd(v5, (__int64)v40);
    SymCryptModAdd(v5, (__int64)v38);
    SymCryptModSquare(v5);
    SymCryptModMul(v5, (__int64)v20);
    SymCryptModMul(v5, (__int64)v19);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v19);
    SymCryptModSub(v5, (__int64)v19);
    SymCryptModSub(v5, (__int64)v19);
    SymCryptModSub(v5, (__int64)v20);
    SymCryptModMul(v5, (__int64)v20);
    SymCryptModMul(v5, (__int64)v34);
    SymCryptModAdd(v5, v39);
    SymCryptModSub(v5, (__int64)v20);
    v24 = a4;
    SymCryptModElementCopy((__int64)v5, v19, a4 + 32);
    SymCryptModElementCopy((__int64)v5, v20, &a4[*(unsigned int *)(a1 + 36) + 32]);
    v25 = v23;
  }
  else
  {
    SymCryptModElementCopy((__int64)v5, v33, v37);
    SymCryptModSquare(v5);
    SymCryptModSquare(v5);
    SymCryptModSquare(v5);
    SymCryptModAdd(v5, v27);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v34);
    SymCryptModSub(v5, (__int64)v34);
    SymCryptModAdd(v5, (__int64)v34);
    SymCryptModSquare(v5);
    SymCryptModMul(v5, (__int64)v19);
    SymCryptModAdd(v5, (__int64)v19);
    SymCryptModAdd(v5, (__int64)v33);
    SymCryptModAdd(v5, (__int64)v19);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v33);
    SymCryptModSub(v5, (__int64)v33);
    SymCryptModSub(v5, (__int64)v34);
    SymCryptModMul(v5, (__int64)v19);
    SymCryptModAdd(v5, (__int64)v38);
    SymCryptModAdd(v5, (__int64)v38);
    SymCryptModAdd(v5, (__int64)v38);
    SymCryptModSub(v5, (__int64)v34);
    SymCryptModAdd(v5, v28);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v19);
    SymCryptModSub(v5, (__int64)v19);
    v24 = a4;
    SymCryptModElementCopy((__int64)v5, v33, a4 + 32);
    SymCryptModElementCopy((__int64)v5, v34, &a4[*(unsigned int *)(a1 + 36) + 32]);
    v25 = v19;
  }
  return SymCryptModElementCopy((__int64)v5, v25, &v24[2 * *(_DWORD *)(a1 + 36) + 32]);
}
