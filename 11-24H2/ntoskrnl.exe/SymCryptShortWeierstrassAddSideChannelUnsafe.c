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
  _DWORD *v6; // rdi
  __int64 v9; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // r12
  _BYTE *v15; // rdx
  __int64 v17; // rax
  const void **v18; // rbx
  __int64 v19; // r14
  __int64 v20; // r14
  __int64 v21; // rbx
  const void *v22; // r13
  const void *v23; // r12
  bool v24; // zf
  void *v25; // rbx
  _BYTE *v26; // rsi
  const void *v27; // rdx
  _DWORD *v28; // [rsp+30h] [rbp-89h]
  __int64 v29; // [rsp+38h] [rbp-81h]
  __int64 v30; // [rsp+40h] [rbp-79h]
  __int64 v31; // [rsp+48h] [rbp-71h]
  __int64 v33; // [rsp+58h] [rbp-61h]
  __int64 v34; // [rsp+60h] [rbp-59h]
  const void *v35; // [rsp+70h] [rbp-49h] BYREF
  const void *v36; // [rsp+78h] [rbp-41h]
  const void *v37; // [rsp+80h] [rbp-39h]
  const void *v38; // [rsp+88h] [rbp-31h]
  void *v39; // [rsp+90h] [rbp-29h]
  _DWORD *v40; // [rsp+98h] [rbp-21h]
  __int64 v41; // [rsp+A0h] [rbp-19h]
  _DWORD *v42; // [rsp+A8h] [rbp-11h]

  v6 = *(_DWORD **)(a1 + 616);
  v29 = (__int64)(a2 + 32);
  v9 = *(unsigned int *)(a1 + 36);
  v13 = (unsigned int)(2 * v9);
  v30 = (__int64)&a2[v9 + 32];
  v14 = &a3[v13 + 32];
  v31 = (__int64)v14;
  v28 = &a2[v13 + 32];
  v33 = (__int64)(a3 + 32);
  v34 = (__int64)&a3[v9 + 32];
  memset_0(&v35, 0, 0x40uLL);
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v6, v28) )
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
  v18 = &v35;
  v19 = 8LL;
  do
  {
    *v18++ = (const void *)SymCryptModElementCreate(a5, v17, (__int64)v6);
    v17 = *(unsigned int *)(a1 + 36);
    a5 += v17;
    --v19;
  }
  while ( v19 );
  v20 = a6 - (unsigned int)(8 * v17);
  SymCryptModSquare(v6, (__int64)v28, (__int64)v35, a5, v20);
  v21 = (__int64)v36;
  SymCryptModMul(v6, (__int64)v28, (__int64)v35, (__int64)v36, a5, v20);
  SymCryptModSquare(v6, (__int64)v14, v41, a5, v20);
  v22 = v37;
  SymCryptModMul(v6, v29, v41, (__int64)v37, a5, v20);
  v23 = v38;
  SymCryptModMul(v6, v33, (__int64)v35, (__int64)v38, a5, v20);
  SymCryptModSub(v6, (__int64)v23, (__int64)v22, (__int64)v40, a5, v20);
  SymCryptModMul(v6, v34, v21, (__int64)v42, a5, v20);
  SymCryptModMul(v6, v31, v41, v21, a5, v20);
  SymCryptModMul(v6, v30, v21, v21, a5, v20);
  SymCryptModSub(v6, (__int64)v42, v21, (__int64)v42, a5, v20);
  LODWORD(v21) = SymCryptModElementIsZero((__int64)v6, v42);
  v24 = ((unsigned int)v21 & (unsigned int)SymCryptModElementIsZero((__int64)v6, v40)) == 0;
  v25 = v39;
  if ( v24 )
  {
    SymCryptModAdd(v6, (__int64)v28, v31, (__int64)v39, a5, v20);
    SymCryptModSquare(v6, (__int64)v25, (__int64)v25, a5, v20);
    SymCryptModSub(v6, (__int64)v25, (__int64)v35, (__int64)v25, a5, v20);
    SymCryptModSub(v6, (__int64)v25, v41, (__int64)v25, a5, v20);
    SymCryptModMul(v6, (__int64)v25, (__int64)v40, (__int64)v25, a5, v20);
    SymCryptModAdd(v6, (__int64)v42, (__int64)v42, (__int64)v42, a5, v20);
    SymCryptModAdd(v6, (__int64)v40, (__int64)v40, (__int64)v23, a5, v20);
    SymCryptModSquare(v6, (__int64)v23, (__int64)v23, a5, v20);
    SymCryptModMul(v6, (__int64)v23, (__int64)v40, (__int64)v40, a5, v20);
    SymCryptModMul(v6, (__int64)v22, (__int64)v23, (__int64)v23, a5, v20);
    SymCryptModSquare(v6, (__int64)v42, (__int64)v22, a5, v20);
    SymCryptModSub(v6, (__int64)v22, (__int64)v40, (__int64)v22, a5, v20);
    SymCryptModSub(v6, (__int64)v22, (__int64)v23, (__int64)v22, a5, v20);
    SymCryptModSub(v6, (__int64)v22, (__int64)v23, (__int64)v22, a5, v20);
    SymCryptModSub(v6, (__int64)v23, (__int64)v22, (__int64)v23, a5, v20);
    SymCryptModMul(v6, (__int64)v23, (__int64)v42, (__int64)v23, a5, v20);
    SymCryptModMul(v6, (__int64)v36, (__int64)v40, v41, a5, v20);
    SymCryptModAdd(v6, v41, v41, v41, a5, v20);
    SymCryptModSub(v6, (__int64)v23, v41, (__int64)v23, a5, v20);
    v26 = a4;
    SymCryptModElementCopy((__int64)v6, v22, a4 + 32);
    SymCryptModElementCopy((__int64)v6, v23, &a4[*(unsigned int *)(a1 + 36) + 32]);
    v27 = v25;
  }
  else
  {
    SymCryptModElementCopy((__int64)v6, v35, v39);
    SymCryptModSquare(v6, v29, (__int64)v35, a5, v20);
    SymCryptModSquare(v6, v30, (__int64)v23, a5, v20);
    SymCryptModSquare(v6, (__int64)v23, (__int64)v40, a5, v20);
    SymCryptModAdd(v6, v29, (__int64)v23, (__int64)v36, a5, v20);
    SymCryptModSquare(v6, (__int64)v36, (__int64)v36, a5, v20);
    SymCryptModSub(v6, (__int64)v36, (__int64)v35, (__int64)v36, a5, v20);
    SymCryptModSub(v6, (__int64)v36, (__int64)v40, (__int64)v36, a5, v20);
    SymCryptModAdd(v6, (__int64)v36, (__int64)v36, (__int64)v36, a5, v20);
    SymCryptModSquare(v6, (__int64)v25, (__int64)v22, a5, v20);
    SymCryptModMul(v6, (__int64)v22, *(_QWORD *)(a1 + 632), (__int64)v22, a5, v20);
    SymCryptModAdd(v6, (__int64)v22, (__int64)v35, (__int64)v22, a5, v20);
    SymCryptModAdd(v6, (__int64)v35, (__int64)v35, (__int64)v35, a5, v20);
    SymCryptModAdd(v6, (__int64)v22, (__int64)v35, (__int64)v22, a5, v20);
    SymCryptModSquare(v6, (__int64)v22, (__int64)v35, a5, v20);
    SymCryptModSub(v6, (__int64)v35, (__int64)v36, (__int64)v35, a5, v20);
    SymCryptModSub(v6, (__int64)v35, (__int64)v36, (__int64)v35, a5, v20);
    SymCryptModSub(v6, (__int64)v36, (__int64)v35, (__int64)v36, a5, v20);
    SymCryptModMul(v6, (__int64)v22, (__int64)v36, (__int64)v36, a5, v20);
    SymCryptModAdd(v6, (__int64)v40, (__int64)v40, (__int64)v40, a5, v20);
    SymCryptModAdd(v6, (__int64)v40, (__int64)v40, (__int64)v40, a5, v20);
    SymCryptModAdd(v6, (__int64)v40, (__int64)v40, (__int64)v40, a5, v20);
    SymCryptModSub(v6, (__int64)v36, (__int64)v40, (__int64)v36, a5, v20);
    SymCryptModAdd(v6, v30, (__int64)v28, (__int64)v22, a5, v20);
    SymCryptModSquare(v6, (__int64)v22, (__int64)v22, a5, v20);
    SymCryptModSub(v6, (__int64)v22, (__int64)v23, (__int64)v22, a5, v20);
    SymCryptModSub(v6, (__int64)v22, (__int64)v25, (__int64)v22, a5, v20);
    v26 = a4;
    SymCryptModElementCopy((__int64)v6, v35, a4 + 32);
    SymCryptModElementCopy((__int64)v6, v36, &a4[*(unsigned int *)(a1 + 36) + 32]);
    v27 = v22;
  }
  return SymCryptModElementCopy((__int64)v6, v27, &v26[2 * *(_DWORD *)(a1 + 36) + 32]);
}
