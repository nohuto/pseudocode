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

void *__fastcall SymCryptShortWeierstrassAddSideChannelUnsafe(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        _BYTE *a4,
        __int64 a5,
        __int64 a6)
{
  _KSEMAPHORE *v6; // rdi
  __int64 v9; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // r12
  _BYTE *v15; // rdx
  __int64 v17; // rax
  const void **v18; // rbx
  __int64 v19; // r14
  const void *v20; // r13
  const void *v21; // r12
  int IsZero; // ebx
  bool v23; // zf
  void *v24; // rbx
  _BYTE *v25; // rsi
  const void *v26; // rdx
  _DWORD *v27; // [rsp+30h] [rbp-89h]
  _BYTE *v28; // [rsp+38h] [rbp-81h]
  _BYTE *v29; // [rsp+40h] [rbp-79h]
  __int64 v30; // [rsp+48h] [rbp-71h]
  _BYTE *v32; // [rsp+58h] [rbp-61h]
  _BYTE *v33; // [rsp+60h] [rbp-59h]
  const void *v34; // [rsp+70h] [rbp-49h] BYREF
  const void *v35; // [rsp+78h] [rbp-41h]
  const void *v36; // [rsp+80h] [rbp-39h]
  const void *v37; // [rsp+88h] [rbp-31h]
  void *v38; // [rsp+90h] [rbp-29h]
  _DWORD *v39; // [rsp+98h] [rbp-21h]
  __int64 v40; // [rsp+A0h] [rbp-19h]
  _DWORD *v41; // [rsp+A8h] [rbp-11h]

  v6 = *(_KSEMAPHORE **)(a1 + 616);
  v28 = a2 + 32;
  v9 = *(unsigned int *)(a1 + 36);
  v13 = (unsigned int)(2 * v9);
  v29 = &a2[v9 + 32];
  v14 = &a3[v13 + 32];
  v30 = (__int64)v14;
  v27 = &a2[v13 + 32];
  v32 = a3 + 32;
  v33 = &a3[v9 + 32];
  memset_0(&v34, 0, 0x40uLL);
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v6, v27) )
  {
    v15 = a3;
    return SymCryptEcpointCopy(a1, v15, a4);
  }
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v6, v14) )
  {
    v15 = a2;
    return SymCryptEcpointCopy(a1, v15, a4);
  }
  v17 = *(unsigned int *)(a1 + 36);
  v18 = &v34;
  v19 = 8LL;
  do
  {
    *v18++ = (const void *)SymCryptModElementCreate(a5, v17, (__int64)v6);
    v17 = *(unsigned int *)(a1 + 36);
    a5 += v17;
    --v19;
  }
  while ( v19 );
  SymCryptModSquare(v6);
  SymCryptModMul(v6, (__int64)v27);
  SymCryptModSquare(v6);
  v20 = v36;
  SymCryptModMul(v6, (__int64)v28);
  v21 = v37;
  SymCryptModMul(v6, (__int64)v32);
  SymCryptModSub(v6, (__int64)v21);
  SymCryptModMul(v6, (__int64)v33);
  SymCryptModMul(v6, v30);
  SymCryptModMul(v6, (__int64)v29);
  SymCryptModSub(v6, (__int64)v41);
  IsZero = SymCryptModElementIsZero((__int64)v6, v41);
  v23 = (IsZero & (unsigned int)SymCryptModElementIsZero((__int64)v6, v39)) == 0;
  v24 = v38;
  if ( v23 )
  {
    SymCryptModAdd(v6, (__int64)v27);
    SymCryptModSquare(v6);
    SymCryptModSub(v6, (__int64)v24);
    SymCryptModSub(v6, (__int64)v24);
    SymCryptModMul(v6, (__int64)v24);
    SymCryptModAdd(v6, (__int64)v41);
    SymCryptModAdd(v6, (__int64)v39);
    SymCryptModSquare(v6);
    SymCryptModMul(v6, (__int64)v21);
    SymCryptModMul(v6, (__int64)v20);
    SymCryptModSquare(v6);
    SymCryptModSub(v6, (__int64)v20);
    SymCryptModSub(v6, (__int64)v20);
    SymCryptModSub(v6, (__int64)v20);
    SymCryptModSub(v6, (__int64)v21);
    SymCryptModMul(v6, (__int64)v21);
    SymCryptModMul(v6, (__int64)v35);
    SymCryptModAdd(v6, v40);
    SymCryptModSub(v6, (__int64)v21);
    v25 = a4;
    SymCryptModElementCopy((__int64)v6, v20, a4 + 32);
    SymCryptModElementCopy((__int64)v6, v21, &a4[*(unsigned int *)(a1 + 36) + 32]);
    v26 = v24;
  }
  else
  {
    SymCryptModElementCopy((__int64)v6, v34, v38);
    SymCryptModSquare(v6);
    SymCryptModSquare(v6);
    SymCryptModSquare(v6);
    SymCryptModAdd(v6, (__int64)v28);
    SymCryptModSquare(v6);
    SymCryptModSub(v6, (__int64)v35);
    SymCryptModSub(v6, (__int64)v35);
    SymCryptModAdd(v6, (__int64)v35);
    SymCryptModSquare(v6);
    SymCryptModMul(v6, (__int64)v20);
    SymCryptModAdd(v6, (__int64)v20);
    SymCryptModAdd(v6, (__int64)v34);
    SymCryptModAdd(v6, (__int64)v20);
    SymCryptModSquare(v6);
    SymCryptModSub(v6, (__int64)v34);
    SymCryptModSub(v6, (__int64)v34);
    SymCryptModSub(v6, (__int64)v35);
    SymCryptModMul(v6, (__int64)v20);
    SymCryptModAdd(v6, (__int64)v39);
    SymCryptModAdd(v6, (__int64)v39);
    SymCryptModAdd(v6, (__int64)v39);
    SymCryptModSub(v6, (__int64)v35);
    SymCryptModAdd(v6, (__int64)v29);
    SymCryptModSquare(v6);
    SymCryptModSub(v6, (__int64)v20);
    SymCryptModSub(v6, (__int64)v20);
    v25 = a4;
    SymCryptModElementCopy((__int64)v6, v34, a4 + 32);
    SymCryptModElementCopy((__int64)v6, v35, &a4[*(unsigned int *)(a1 + 36) + 32]);
    v26 = v20;
  }
  return SymCryptModElementCopy((__int64)v6, v26, &v25[2 * *(_DWORD *)(a1 + 36) + 32]);
}
