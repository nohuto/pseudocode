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
        __int64 a5)
{
  _DWORD *v5; // r13
  __int64 *v6; // rbx
  __int64 v10; // rdx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r15
  _DWORD *v19; // r14
  int IsEqual; // r13d
  int v21; // edi
  _DWORD *v23; // [rsp+30h] [rbp-98h]
  __int64 v26; // [rsp+50h] [rbp-78h]
  __int64 v28; // [rsp+60h] [rbp-68h] BYREF
  __int128 v29; // [rsp+68h] [rbp-60h]
  _DWORD *v30; // [rsp+78h] [rbp-50h]

  v5 = *(_DWORD **)(a1 + 616);
  v6 = &v28;
  v30 = 0LL;
  v10 = *(unsigned int *)(a1 + 36);
  v23 = v5;
  v12 = 4LL;
  v29 = 0LL;
  do
  {
    v13 = SymCryptModElementCreate(a5, v10, (__int64)v5);
    v10 = *(unsigned int *)(a1 + 36);
    a5 += v10;
    *v6++ = v13;
    --v12;
  }
  while ( v12 );
  v14 = (unsigned int)(2 * v10);
  v26 = v10;
  v15 = v14 + a3;
  v16 = v14 + a2;
  SymCryptModSquare(v5);
  SymCryptModSquare(v5);
  v17 = a2 + 32;
  v18 = *((_QWORD *)&v29 + 1);
  SymCryptModMul(v5, v17);
  v19 = v30;
  SymCryptModMul(v5, a3 + 32);
  IsEqual = SymCryptModElementIsEqual((__int64)v5, v18, v19);
  SymCryptModMul(v23, v16 + 32);
  SymCryptModMul(v23, v15 + 32);
  SymCryptModMul(v23, v26 + a2 + 32);
  SymCryptModMul(v23, v26 + 32 + a3);
  v21 = SymCryptModElementIsEqual((__int64)v23, v18, v19);
  SymCryptModNeg(v23);
  LOBYTE(v16) = a4 | ((-(__int64)a4 & 0x100000000LL) == 0);
  return IsEqual & (v21 & ((unsigned __int64)-(v16 & 1) >> 32) | ((unsigned __int64)-(v16 & 2) >> 32) & (unsigned int)SymCryptModElementIsEqual((__int64)v23, v18, v19));
}
