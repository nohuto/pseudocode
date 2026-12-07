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
  _DWORD *v10; // rsi
  __int64 v11; // rbx
  __int64 *v12; // rdi
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbp
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // r13
  __int64 v20; // r15
  __int64 v21; // rsi
  __int64 v22; // r12
  __int64 v23; // rbp
  __int64 v24; // rdi
  __int64 v25; // rbx
  __int64 v27; // [rsp+20h] [rbp-F8h]
  __int64 v28; // [rsp+28h] [rbp-F0h]
  _DWORD *v29; // [rsp+30h] [rbp-E8h]
  __int64 v30; // [rsp+38h] [rbp-E0h]
  __int64 v35; // [rsp+60h] [rbp-B8h]
  __int64 v36; // [rsp+80h] [rbp-98h] BYREF
  __int64 v37; // [rsp+88h] [rbp-90h]
  __int64 v38; // [rsp+90h] [rbp-88h]
  __int64 v39; // [rsp+98h] [rbp-80h]
  __int64 v40; // [rsp+A0h] [rbp-78h]
  __int64 v41; // [rsp+A8h] [rbp-70h]
  __int64 v42; // [rsp+B0h] [rbp-68h]
  __int64 v43; // [rsp+B8h] [rbp-60h]

  memset_0(&v36, 0, 0x40uLL);
  v10 = *(_DWORD **)(a1 + 616);
  v29 = v10;
  v11 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v10);
  v12 = &v36;
  v13 = 8LL;
  do
  {
    v14 = SymCryptModElementCreate(a6, v11, (__int64)v10);
    a6 += v11;
    v15 = a7 - v11;
    *v12 = v14;
    a7 -= v11;
    ++v12;
    --v13;
  }
  while ( v13 );
  v16 = a2 + 32;
  v28 = v15;
  v17 = a2 + 32;
  v35 = *(unsigned int *)(a1 + 36);
  v18 = v35 + a2;
  v30 = a6;
  v19 = v36;
  SymCryptModMul(v10, v17, a3 + 32, v36, a6, v28);
  SymCryptModMul(v10, v18 + 32, v35 + a3 + 32, v37, a6, a7);
  v27 = a6;
  v20 = v38;
  SymCryptModMul(v10, (unsigned int)(3 * v35) + a2 + 32, (unsigned int)(3 * v35) + a3 + 32, v38, v27, a7);
  SymCryptModMul(v10, *(_QWORD *)(a1 + 640), v20, v20, v30, a7);
  v21 = v39;
  SymCryptModMul(v29, (unsigned int)(2 * v35) + a2 + 32, (unsigned int)(2 * v35) + a3 + 32, v39, v30, a7);
  v22 = v40;
  SymCryptModAdd(v29, v16, v18 + 32, v40, v30, a7);
  v23 = v41;
  SymCryptModAdd(v29, a3 + 32, v35 + a3 + 32, v41, v30, a7);
  SymCryptModMul(v29, v22, v23, v22, v30, a7);
  SymCryptModSub(v29, v22, v19, v22, v30, a7);
  SymCryptModSub(v29, v22, v37, v22, v30, a7);
  SymCryptModSub(v29, v21, v20, v23, v30, a7);
  v24 = v42;
  SymCryptModAdd(v29, v21, v20, v42, v30, a7);
  v25 = v43;
  SymCryptModMul(v29, *(_QWORD *)(a1 + 632), v19, v43, v30, a7);
  SymCryptModSub(v29, v37, v25, v25, v30, a7);
  SymCryptModMul(v29, v22, v23, a4 + 32, v30, a7);
  SymCryptModMul(v29, v24, v25, a4 + v35 + 32, v30, a7);
  SymCryptModMul(v29, v22, v25, a4 + (unsigned int)(3 * v35) + 32LL, v30, a7);
  return SymCryptModMul(v29, v23, v24, (unsigned int)(2 * v35) + a4 + 32, v30, a7);
}
