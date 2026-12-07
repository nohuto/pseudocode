/*
 * XREFs of SymCryptShortWeierstrassDoubleSpecializedAm3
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

__int64 __fastcall SymCryptShortWeierstrassDoubleSpecializedAm3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r9
  _DWORD *v7; // r15
  __int64 v9; // r13
  __int64 *v10; // rbx
  __int64 v12; // rcx
  __int64 v13; // r12
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rsi
  __int64 v18; // rdi
  __int64 v19; // rbx
  __int64 v21; // [rsp+30h] [rbp-78h]
  __int64 v22; // [rsp+38h] [rbp-70h]
  __int64 v23; // [rsp+40h] [rbp-68h]
  __int64 v24; // [rsp+48h] [rbp-60h]
  __int64 v25; // [rsp+50h] [rbp-58h] BYREF
  __int128 v26; // [rsp+58h] [rbp-50h]

  v6 = *(unsigned int *)(a1 + 36);
  v7 = *(_DWORD **)(a1 + 616);
  v9 = a3 + 32;
  v21 = a2 + 32;
  v10 = &v25;
  v12 = (unsigned int)(2 * v6);
  v23 = v6 + a2 + 32;
  v13 = v6 + a3 + 32;
  v14 = 3LL;
  v22 = v12 + a2 + 32;
  v24 = v12 + a3 + 32;
  v26 = 0LL;
  do
  {
    *v10++ = SymCryptModElementCreate(a5, (unsigned int)v6, (__int64)v7);
    v15 = *(unsigned int *)(a1 + 36);
    a5 += v15;
    LODWORD(v6) = *(_DWORD *)(a1 + 36);
    --v14;
  }
  while ( v14 );
  v16 = v25;
  v17 = a6 - (unsigned int)(3 * v15);
  SymCryptModAdd(v7, v23, v23, v25, a5, v17);
  v18 = v26;
  SymCryptModSquare(v7, v22, v26, a5, v17);
  SymCryptModMul(v7, v23, v16, v13, a5, v17);
  SymCryptModMul(v7, v16, v22, v24, a5, v17);
  SymCryptModAdd(v7, v13, v13, v16, a5, v17);
  v19 = *((_QWORD *)&v26 + 1);
  SymCryptModAdd(v7, v21, v18, *((__int64 *)&v26 + 1), a5, v17);
  SymCryptModMul(v7, v16, v13, v13, a5, v17);
  SymCryptModSub(v7, v21, v18, v18, a5, v17);
  SymCryptModMul(v7, v16, v21, v16, a5, v17);
  SymCryptModMul(v7, v19, v18, v19, a5, v17);
  SymCryptModAdd(v7, v19, v19, v18, a5, v17);
  SymCryptModAdd(v7, v16, v16, v9, a5, v17);
  SymCryptModAdd(v7, v18, v19, v18, a5, v17);
  SymCryptModSquare(v7, v18, v19, a5, v17);
  SymCryptModSub(v7, v19, v9, v9, a5, v17);
  SymCryptModSub(v7, v16, v9, v16, a5, v17);
  SymCryptModMul(v7, v18, v16, v16, a5, v17);
  return SymCryptModSub(v7, v16, v13, v13, a5, v17);
}
