/*
 * XREFs of SymCryptTwistedEdwardsAdd
 * Callers:
 *     SymCryptTwistedEdwardsAddDiffNonZero
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSub
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptTwistedEdwardsAdd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  _KSEMAPHORE *v10; // rsi
  __int64 v11; // rbx
  __int64 *v12; // rdi
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // r12
  __int64 v17; // rbp
  __int64 v18; // rdi
  _KSEMAPHORE *v20; // [rsp+30h] [rbp-E8h]
  __int64 v24; // [rsp+60h] [rbp-B8h]
  _QWORD v25[7]; // [rsp+80h] [rbp-98h] BYREF

  memset_0(v25, 0, 0x40uLL);
  v10 = *(_KSEMAPHORE **)(a1 + 616);
  v20 = v10;
  v11 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v10);
  v12 = v25;
  v13 = 8LL;
  do
  {
    v14 = SymCryptModElementCreate(a6, v11, (__int64)v10);
    a6 += v11;
    *v12 = v14;
    a7 -= v11;
    ++v12;
    --v13;
  }
  while ( v13 );
  v24 = *(unsigned int *)(a1 + 36);
  SymCryptModMul(v10, a2 + 32);
  SymCryptModMul(v10, v24 + a2 + 32);
  SymCryptModMul(v10, (unsigned int)(3 * v24) + a2 + 32);
  SymCryptModMul(v10, *(_QWORD *)(a1 + 640));
  v15 = v25[3];
  SymCryptModMul(v20, (unsigned int)(2 * v24) + a2 + 32);
  v16 = v25[4];
  SymCryptModAdd(v20, a2 + 32);
  v17 = v25[5];
  SymCryptModAdd(v20, a3 + 32);
  SymCryptModMul(v20, v16);
  SymCryptModSub(v20, v16);
  SymCryptModSub(v20, v16);
  SymCryptModSub(v20, v15);
  v18 = v25[6];
  SymCryptModAdd(v20, v15);
  SymCryptModMul(v20, *(_QWORD *)(a1 + 632));
  SymCryptModSub(v20, v25[1]);
  SymCryptModMul(v20, v16);
  SymCryptModMul(v20, v18);
  SymCryptModMul(v20, v16);
  return SymCryptModMul(v20, v17);
}
