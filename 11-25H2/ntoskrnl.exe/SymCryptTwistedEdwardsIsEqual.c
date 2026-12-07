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
  _DWORD *v6; // r12
  __int64 *v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rbp
  __int64 v19; // r15
  __int64 v20; // rbx
  _DWORD *v21; // r14
  int IsEqual; // r12d
  int v23; // edi
  __int64 v25; // [rsp+28h] [rbp-80h]
  _DWORD *v27; // [rsp+38h] [rbp-70h]
  __int64 v30; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v31; // [rsp+58h] [rbp-50h]
  __int64 v32; // [rsp+D8h] [rbp+30h]

  v6 = *(_DWORD **)(a1 + 616);
  v31 = 0LL;
  v27 = v6;
  v11 = &v30;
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
  v32 = a6;
  v17 = (unsigned int)(2 * v15);
  v18 = v17 + a2;
  v19 = v30;
  v20 = v17 + a3;
  SymCryptModMul(v6, v16, v17 + a3 + 32, v30, a5, a6);
  v25 = a6;
  v21 = v31;
  SymCryptModMul(v6, a3 + 32, v18 + 32, (__int64)v31, a5, v25);
  IsEqual = SymCryptModElementIsEqual((__int64)v6, v19, v21);
  SymCryptModNeg(v27, (__int64)v21, (__int64)v21, a5, v32);
  v23 = SymCryptModElementIsEqual((__int64)v27, v19, v21);
  SymCryptModMul(v27, v15 + a2 + 32, v20 + 32, v19, a5, v32);
  SymCryptModMul(v27, v15 + a3 + 32, v18 + 32, (__int64)v21, a5, v32);
  LOBYTE(v20) = a4 | ((-(__int64)a4 & 0x100000000LL) == 0);
  return (IsEqual & ((unsigned __int64)-(v20 & 1) >> 32) | v23 & (unsigned int)((unsigned __int64)-(v20 & 2) >> 32)) & (unsigned int)SymCryptModElementIsEqual((__int64)v27, v19, v21);
}
