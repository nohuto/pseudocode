/*
 * XREFs of SymCryptShortWeierstrassIsEqual
 * Callers:
 *     SymCryptShortWeierstrassAdd
 * Callees:
 *     __security_check_cookie
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModMul
 *     SymCryptModNeg
 *     SymCryptModSquare
 */

unsigned __int64 __fastcall SymCryptShortWeierstrassIsEqual(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  _DWORD *v6; // r13
  __int64 *v7; // rbx
  __int64 v11; // rdx
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r12
  __int64 v17; // rsi
  __int64 v18; // rbp
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // r15
  _DWORD *v23; // r14
  int IsEqual; // r13d
  __int64 v26; // [rsp+20h] [rbp-A8h]
  _DWORD *v27; // [rsp+30h] [rbp-98h]
  __int64 v29; // [rsp+40h] [rbp-88h]
  __int64 v31; // [rsp+50h] [rbp-78h]
  __int64 v33; // [rsp+60h] [rbp-68h] BYREF
  __int128 v34; // [rsp+68h] [rbp-60h]
  _DWORD *v35; // [rsp+78h] [rbp-50h]

  v6 = *(_DWORD **)(a1 + 616);
  v7 = &v33;
  v35 = 0LL;
  v11 = *(unsigned int *)(a1 + 36);
  v27 = v6;
  v13 = 4LL;
  v34 = 0LL;
  do
  {
    v14 = SymCryptModElementCreate(a5, v11, (__int64)v6);
    v11 = *(unsigned int *)(a1 + 36);
    a5 += v11;
    *v7++ = v14;
    --v13;
  }
  while ( v13 );
  v15 = (unsigned int)(2 * v11);
  v31 = v11;
  v16 = a6 - (unsigned int)(4 * v11);
  v29 = a5;
  v17 = v15 + a3;
  v18 = v33;
  v19 = v15 + a2;
  SymCryptModSquare(v6, v15 + a2 + 32, v33, a5, v16);
  v20 = v34;
  SymCryptModSquare(v6, v17 + 32, v34, a5, v16);
  v21 = a2 + 32;
  v22 = *((_QWORD *)&v34 + 1);
  SymCryptModMul(v6, v21, v20, *((__int64 *)&v34 + 1), a5, v16);
  v26 = a5;
  v23 = v35;
  SymCryptModMul(v6, a3 + 32, v18, (__int64)v35, v26, v16);
  IsEqual = SymCryptModElementIsEqual((__int64)v6, v22, v23);
  SymCryptModMul(v27, v19 + 32, v18, v18, v29, v16);
  SymCryptModMul(v27, v17 + 32, v20, v20, v29, v16);
  SymCryptModMul(v27, v31 + a2 + 32, v20, v22, v29, v16);
  SymCryptModMul(v27, v31 + 32 + a3, v18, (__int64)v23, v29, v16);
  LODWORD(v20) = SymCryptModElementIsEqual((__int64)v27, v22, v23);
  SymCryptModNeg(v27, (__int64)v23, (__int64)v23, v29, v16);
  LOBYTE(v19) = a4 | ((-(__int64)a4 & 0x100000000LL) == 0);
  return IsEqual & ((unsigned int)v20 & ((unsigned __int64)-(v19 & 1) >> 32) | ((unsigned __int64)-(v19 & 2) >> 32) & (unsigned int)SymCryptModElementIsEqual((__int64)v27, v22, v23));
}
