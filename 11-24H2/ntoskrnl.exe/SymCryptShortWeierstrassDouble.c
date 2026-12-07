/*
 * XREFs of SymCryptShortWeierstrassDouble
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 */

__int64 __fastcall SymCryptShortWeierstrassDouble(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r9
  _DWORD *v7; // r12
  __int64 *v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rbp
  __int64 v16; // rsi
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v20; // [rsp+30h] [rbp-88h]
  __int64 v21; // [rsp+38h] [rbp-80h]
  __int64 v22; // [rsp+40h] [rbp-78h]
  __int64 v23; // [rsp+48h] [rbp-70h]
  __int64 v24; // [rsp+50h] [rbp-68h]
  __int64 v25; // [rsp+58h] [rbp-60h] BYREF
  __int128 v26; // [rsp+60h] [rbp-58h]

  v6 = *(unsigned int *)(a1 + 36);
  v7 = *(_DWORD **)(a1 + 616);
  v9 = &v25;
  v21 = a2 + 32;
  v11 = (unsigned int)(2 * v6);
  v12 = v6 + a3 + 32;
  v13 = 3LL;
  v22 = v6 + a2 + 32;
  v20 = v11 + a2 + 32;
  v24 = a3 + 32;
  v23 = v11 + a3 + 32;
  v26 = 0LL;
  do
  {
    *v9++ = SymCryptModElementCreate(a5, (unsigned int)v6, (__int64)v7);
    v14 = *(unsigned int *)(a1 + 36);
    a5 += v14;
    LODWORD(v6) = *(_DWORD *)(a1 + 36);
    --v13;
  }
  while ( v13 );
  v15 = v25;
  v16 = a6 - (unsigned int)(3 * v14);
  SymCryptModAdd(v7, v22, v22, v25, a5, v16);
  v17 = v26;
  SymCryptModSquare(v7, v20, v26, a5, v16);
  SymCryptModMul(v7, v15, v20, v23, a5, v16);
  SymCryptModMul(v7, v22, v15, v12, a5, v16);
  SymCryptModAdd(v7, v12, v12, v15, a5, v16);
  SymCryptModMul(v7, v15, v12, v12, a5, v16);
  SymCryptModMul(v7, v15, v21, v15, a5, v16);
  SymCryptModSquare(v7, v17, v17, a5, v16);
  v18 = *((_QWORD *)&v26 + 1);
  SymCryptModSquare(v7, v21, *((__int64 *)&v26 + 1), a5, v16);
  SymCryptModMul(v7, v17, *(_QWORD *)(a1 + 632), v17, a5, v16);
  SymCryptModAdd(v7, v18, v17, v17, a5, v16);
  SymCryptModAdd(v7, v18, v18, v18, a5, v16);
  SymCryptModAdd(v7, v15, v15, v24, a5, v16);
  SymCryptModAdd(v7, v18, v17, v17, a5, v16);
  SymCryptModSquare(v7, v17, v18, a5, v16);
  SymCryptModSub(v7, v18, v24, v24, a5, v16);
  SymCryptModSub(v7, v15, v24, v15, a5, v16);
  SymCryptModMul(v7, v17, v15, v15, a5, v16);
  return SymCryptModSub(v7, v15, v12, v12, a5, v16);
}
