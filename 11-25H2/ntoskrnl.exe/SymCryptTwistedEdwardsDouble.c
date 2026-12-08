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
  _KSEMAPHORE *v9; // r12
  __int64 *v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 v16; // rbp
  __int64 v17; // r15
  __int64 v18; // rsi
  __int64 v19; // rdi
  _QWORD v22[7]; // [rsp+60h] [rbp-88h] BYREF

  memset_0(v22, 0, 0x40uLL);
  v9 = *(_KSEMAPHORE **)(a1 + 616);
  v11 = v22;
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
  SymCryptModSquare(v9);
  SymCryptModSquare(v9);
  v15 = v22[2];
  SymCryptModSquare(v9);
  SymCryptModAdd(v9, v15);
  v16 = v22[3];
  SymCryptModMul(v9, *(_QWORD *)(a1 + 632));
  v17 = v22[4];
  SymCryptModAdd(v9, a2 + 32);
  SymCryptModSquare(v9);
  SymCryptModSub(v9, v17);
  SymCryptModSub(v9, v17);
  v18 = v22[6];
  SymCryptModAdd(v9, v16);
  v19 = v22[5];
  SymCryptModSub(v9, v18);
  SymCryptModSub(v9, v16);
  SymCryptModMul(v9, v17);
  SymCryptModMul(v9, v18);
  SymCryptModMul(v9, v17);
  return SymCryptModMul(v9, v19);
}
