/*
 * XREFs of SymCryptTwistedEdwardsIsEqual
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModMul
 *     SymCryptModNeg
 *     SymCryptSizeofModElementFromModulus
 */

unsigned __int64 __fastcall SymCryptTwistedEdwardsIsEqual(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  _KSEMAPHORE *v6; // r12
  __int64 *v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // r15
  _DWORD *v18; // r14
  int IsEqual; // r12d
  int v20; // edi
  char v21; // bl
  _KSEMAPHORE *v24; // [rsp+38h] [rbp-70h]
  __int64 v27; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v28; // [rsp+58h] [rbp-50h]

  v6 = *(_KSEMAPHORE **)(a1 + 616);
  v28 = 0LL;
  v24 = v6;
  v11 = &v27;
  v12 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v6);
  v13 = 2LL;
  do
  {
    v14 = SymCryptModElementCreate(a5, v12, (__int64)v6);
    a5 += v12;
    *v11 = v14;
    a6 -= v12;
    ++v11;
    --v13;
  }
  while ( v13 );
  v15 = *(unsigned int *)(a1 + 36);
  v16 = a2 + 32;
  v17 = v27;
  SymCryptModMul(v6, v16);
  v18 = v28;
  SymCryptModMul(v6, a3 + 32);
  IsEqual = SymCryptModElementIsEqual((__int64)v6, v17, v18);
  SymCryptModNeg(v24);
  v20 = SymCryptModElementIsEqual((__int64)v24, v17, v18);
  SymCryptModMul(v24, v15 + a2 + 32);
  SymCryptModMul(v24, v15 + a3 + 32);
  v21 = a4 | ((-(__int64)a4 & 0x100000000LL) == 0);
  return (IsEqual & ((unsigned __int64)-(__int64)(v21 & 1) >> 32) | v20 & (unsigned int)((unsigned __int64)-(__int64)(v21 & 2) >> 32)) & (unsigned int)SymCryptModElementIsEqual((__int64)v24, v17, v18);
}
