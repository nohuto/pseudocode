/*
 * XREFs of SymCryptTwistedEdwardsDouble
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptTwistedEdwardsDouble(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _DWORD *v9; // r12
  __int64 *v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rdi
  __int64 v17; // r13
  __int64 v18; // r12
  __int64 v19; // r14
  __int64 v20; // rbp
  __int64 v21; // r15
  __int64 v22; // rsi
  __int64 v23; // rdi
  __int64 v24; // rbx
  __int64 v26; // [rsp+20h] [rbp-C8h]
  __int64 v27; // [rsp+20h] [rbp-C8h]
  _DWORD *v28; // [rsp+30h] [rbp-B8h]
  __int64 v31; // [rsp+48h] [rbp-A0h]
  __int64 v33; // [rsp+60h] [rbp-88h] BYREF
  __int64 v34; // [rsp+68h] [rbp-80h]
  __int64 v35; // [rsp+70h] [rbp-78h]
  __int64 v36; // [rsp+78h] [rbp-70h]
  __int64 v37; // [rsp+80h] [rbp-68h]
  __int64 v38; // [rsp+88h] [rbp-60h]
  __int64 v39; // [rsp+90h] [rbp-58h]
  __int64 v40; // [rsp+98h] [rbp-50h]
  __int64 v41; // [rsp+118h] [rbp+30h]

  memset_0(&v33, 0, 0x40uLL);
  v9 = *(_DWORD **)(a1 + 616);
  v28 = v9;
  v11 = &v33;
  v12 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v9);
  v13 = 8LL;
  do
  {
    v14 = SymCryptModElementCreate(a5, v12, (__int64)v9);
    a5 += v12;
    *v11 = v14;
    a6 -= v12;
    ++v11;
    --v13;
  }
  while ( v13 );
  v15 = v33;
  v16 = a2 + 32;
  v17 = *(unsigned int *)(a1 + 36);
  v41 = a6;
  v31 = a5;
  SymCryptModSquare(v9, v16, v33, a5, a6);
  v18 = v34;
  SymCryptModSquare(v28, v17 + a2 + 32, v34, a5, a6);
  v26 = a6;
  v19 = v35;
  SymCryptModSquare(v28, (unsigned int)(2 * v17) + a2 + 32, v35, a5, v26);
  SymCryptModAdd(v28, v19, v19, v19, a5, v41);
  v20 = v36;
  SymCryptModMul(v28, *(_QWORD *)(a1 + 632), v15, v36, a5, v41);
  v27 = a5;
  v21 = v37;
  SymCryptModAdd(v28, v16, v17 + a2 + 32, v37, v27, v41);
  SymCryptModSquare(v28, v21, v21, v31, v41);
  SymCryptModSub(v28, v21, v15, v21, v31, v41);
  SymCryptModSub(v28, v21, v18, v21, v31, v41);
  v22 = v39;
  SymCryptModAdd(v28, v20, v18, v39, v31, v41);
  v23 = v38;
  SymCryptModSub(v28, v22, v19, v38, v31, v41);
  v24 = v40;
  SymCryptModSub(v28, v20, v18, v40, v31, v41);
  SymCryptModMul(v28, v21, v23, a3 + 32, v31, v41);
  SymCryptModMul(v28, v22, v24, v17 + a3 + 32, v31, v41);
  SymCryptModMul(v28, v21, v24, a3 + (unsigned int)(3 * v17) + 32LL, v31, v41);
  return SymCryptModMul(v28, v23, v22, (unsigned int)(2 * v17) + a3 + 32, v31, v41);
}
