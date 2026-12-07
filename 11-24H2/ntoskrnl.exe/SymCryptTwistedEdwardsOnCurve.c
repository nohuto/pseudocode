/*
 * XREFs of SymCryptTwistedEdwardsOnCurve
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptTwistedEdwardsOnCurve(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // r12
  __int64 v9; // rbx
  __int64 *v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rbp
  __int64 v17; // rsi
  _DWORD *v18; // rbx
  __int64 v21; // [rsp+38h] [rbp-70h] BYREF
  __int128 v22; // [rsp+40h] [rbp-68h]
  _DWORD *v23; // [rsp+50h] [rbp-58h]

  v4 = *(_DWORD **)(a1 + 616);
  v23 = 0LL;
  v22 = 0LL;
  v9 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v4);
  v10 = &v21;
  v11 = 4LL;
  do
  {
    v12 = SymCryptModElementCreate(a3, v9, (__int64)v4);
    a3 += v9;
    *v10 = v12;
    a4 -= v9;
    ++v10;
    --v11;
  }
  while ( v11 );
  v13 = v21;
  v14 = *(unsigned int *)(a1 + 36);
  SymCryptModSquare(v4, a2 + 32, v21, a3, a4);
  v15 = a2 + 32;
  v16 = v22;
  SymCryptModSquare(v4, v14 + v15, v22, a3, a4);
  v17 = *((_QWORD *)&v22 + 1);
  SymCryptModSquare(v4, (unsigned int)(2 * v14) + a2 + 32, *((__int64 *)&v22 + 1), a3, a4);
  v18 = v23;
  SymCryptModMul(v4, *(_QWORD *)(a1 + 632), v13, (__int64)v23, a3, a4);
  SymCryptModAdd(v4, (__int64)v18, v16, (__int64)v18, a3, a4);
  SymCryptModMul(v4, (__int64)v18, v17, (__int64)v18, a3, a4);
  SymCryptModMul(v4, v13, v16, v16, a3, a4);
  SymCryptModMul(v4, *(_QWORD *)(a1 + 640), v16, v16, a3, a4);
  SymCryptModMul(v4, v17, v17, v17, a3, a4);
  SymCryptModAdd(v4, v17, v16, v16, a3, a4);
  return SymCryptModElementIsEqual((__int64)v4, v16, v18);
}
