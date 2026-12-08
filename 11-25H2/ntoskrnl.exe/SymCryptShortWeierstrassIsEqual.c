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
  _KSEMAPHORE *v6; // r13
  __int64 *v7; // rbx
  __int64 v11; // rdx
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r15
  _DWORD *v20; // r14
  int IsEqual; // r13d
  int v22; // edi
  _KSEMAPHORE *v24; // [rsp+30h] [rbp-98h]
  __int64 v27; // [rsp+50h] [rbp-78h]
  __int64 v29; // [rsp+60h] [rbp-68h] BYREF
  __int128 v30; // [rsp+68h] [rbp-60h]
  _DWORD *v31; // [rsp+78h] [rbp-50h]

  v6 = *(_KSEMAPHORE **)(a1 + 616);
  v7 = &v29;
  v31 = 0LL;
  v11 = *(unsigned int *)(a1 + 36);
  v24 = v6;
  v13 = 4LL;
  v30 = 0LL;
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
  v27 = v11;
  v16 = v15 + a3;
  v17 = v15 + a2;
  SymCryptModSquare(v6);
  SymCryptModSquare(v6);
  v18 = a2 + 32;
  v19 = *((_QWORD *)&v30 + 1);
  SymCryptModMul(v6, v18);
  v20 = v31;
  SymCryptModMul(v6, a3 + 32);
  IsEqual = SymCryptModElementIsEqual((__int64)v6, v19, v20);
  SymCryptModMul(v24, v17 + 32);
  SymCryptModMul(v24, v16 + 32);
  SymCryptModMul(v24, v27 + a2 + 32);
  SymCryptModMul(v24, v27 + 32 + a3);
  v22 = SymCryptModElementIsEqual((__int64)v24, v19, v20);
  SymCryptModNeg(v24);
  LOBYTE(v17) = a4 | ((-(__int64)a4 & 0x100000000LL) == 0);
  return IsEqual & (v22 & ((unsigned __int64)-(v17 & 1) >> 32) | ((unsigned __int64)-(v17 & 2) >> 32) & (unsigned int)SymCryptModElementIsEqual((__int64)v24, v19, v20));
}
