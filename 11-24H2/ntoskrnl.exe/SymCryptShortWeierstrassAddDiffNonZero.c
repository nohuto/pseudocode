/*
 * XREFs of SymCryptShortWeierstrassAddDiffNonZero
 * Callers:
 *     SymCryptShortWeierstrassAdd
 * Callees:
 *     __security_check_cookie
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 */

__int64 __fastcall SymCryptShortWeierstrassAddDiffNonZero(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r10
  _DWORD *v7; // r14
  __int64 *v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // r12
  __int64 v17; // r15
  __int64 v18; // rdi
  __int64 v19; // r14
  __int64 v20; // rsi
  __int64 v21; // rbx
  _DWORD *v23; // [rsp+30h] [rbp-89h]
  __int64 v24; // [rsp+38h] [rbp-81h]
  __int64 v25; // [rsp+40h] [rbp-79h]
  __int64 v26; // [rsp+48h] [rbp-71h]
  __int64 v27; // [rsp+50h] [rbp-69h]
  __int64 v28; // [rsp+58h] [rbp-61h]
  __int64 v29; // [rsp+60h] [rbp-59h]
  __int64 v30; // [rsp+68h] [rbp-51h]
  __int64 v31; // [rsp+70h] [rbp-49h]
  __int64 v32; // [rsp+78h] [rbp-41h]
  __int128 v33; // [rsp+80h] [rbp-39h] BYREF
  __int128 v34; // [rsp+90h] [rbp-29h]
  __int128 v35; // [rsp+A0h] [rbp-19h]
  __int64 v36; // [rsp+B0h] [rbp-9h]

  v6 = *(unsigned int *)(a1 + 36);
  v7 = *(_DWORD **)(a1 + 616);
  v9 = (__int64 *)&v33;
  v26 = a2 + 32;
  v23 = v7;
  v30 = v6 + a2 + 32;
  v11 = (unsigned int)(2 * v6);
  v12 = v11 + a2 + 32;
  v27 = a3 + 32;
  v28 = v12;
  v31 = v6 + a3 + 32;
  v24 = v11 + a3 + 32;
  v25 = a4 + 32;
  v32 = v6 + a4 + 32;
  v29 = v11 + a4 + 32;
  v33 = 0LL;
  v36 = 0LL;
  v34 = 0LL;
  v13 = 7LL;
  v35 = 0LL;
  do
  {
    *v9++ = SymCryptModElementCreate(a5, (unsigned int)v6, (__int64)v7);
    v14 = *(unsigned int *)(a1 + 36);
    a5 += v14;
    LODWORD(v6) = *(_DWORD *)(a1 + 36);
    --v13;
  }
  while ( v13 );
  v15 = v33;
  v16 = a6 - (unsigned int)(7 * v14);
  SymCryptModSquare(v7, v12, v33, a5, v16);
  SymCryptModMul(v7, v12, v15, *((__int64 *)&v33 + 1), a5, v16);
  v17 = v36;
  SymCryptModSquare(v7, v24, v36, a5, v16);
  v18 = v34;
  SymCryptModMul(v7, v26, v17, v34, a5, v16);
  v19 = *((_QWORD *)&v34 + 1);
  SymCryptModMul(v23, v27, v15, *((__int64 *)&v34 + 1), a5, v16);
  v20 = *((_QWORD *)&v35 + 1);
  SymCryptModSub(v23, v19, v18, *((__int64 *)&v35 + 1), a5, v16);
  SymCryptModAdd(v23, v20, v20, v19, a5, v16);
  v21 = v35;
  SymCryptModMul(v23, v28, v24, v35, a5, v16);
  SymCryptModMul(v23, v24, v17, v17, a5, v16);
  SymCryptModMul(v23, v21, v19, v29, a5, v16);
  SymCryptModMul(v23, v30, v17, v17, a5, v16);
  SymCryptModMul(v23, v31, *((__int64 *)&v33 + 1), v21, a5, v16);
  SymCryptModSub(v23, v21, v17, v21, a5, v16);
  SymCryptModAdd(v23, v21, v21, v21, a5, v16);
  SymCryptModSquare(v23, v19, v19, a5, v16);
  SymCryptModMul(v23, v19, v20, v20, a5, v16);
  SymCryptModMul(v23, v18, v19, v19, a5, v16);
  SymCryptModSquare(v23, v21, v18, a5, v16);
  SymCryptModSub(v23, v18, v20, v18, a5, v16);
  SymCryptModSub(v23, v18, v19, v18, a5, v16);
  SymCryptModSub(v23, v18, v19, v25, a5, v16);
  SymCryptModSub(v23, v19, v25, v19, a5, v16);
  SymCryptModMul(v23, v19, v21, v19, a5, v16);
  SymCryptModMul(v23, v17, v20, v17, a5, v16);
  SymCryptModAdd(v23, v17, v17, v17, a5, v16);
  return SymCryptModSub(v23, v19, v17, v32, a5, v16);
}
