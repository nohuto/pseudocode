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

__int64 __fastcall SymCryptTwistedEdwardsOnCurve(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _KSEMAPHORE *v4; // r12
  __int64 v8; // rbx
  __int64 *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rbp
  __int64 v14; // rsi
  _DWORD *v15; // rbx
  __int64 v17; // [rsp+38h] [rbp-70h] BYREF
  __int128 v18; // [rsp+40h] [rbp-68h]
  _DWORD *v19; // [rsp+50h] [rbp-58h]

  v4 = (_KSEMAPHORE *)a1[77];
  v19 = 0LL;
  v18 = 0LL;
  v8 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v4);
  v9 = &v17;
  v10 = 4LL;
  do
  {
    v11 = SymCryptModElementCreate(a3, v8, (__int64)v4);
    a3 += v8;
    *v9 = v11;
    a4 -= v8;
    ++v9;
    --v10;
  }
  while ( v10 );
  v12 = v17;
  SymCryptModSquare(v4);
  v13 = v18;
  SymCryptModSquare(v4);
  v14 = *((_QWORD *)&v18 + 1);
  SymCryptModSquare(v4);
  v15 = v19;
  SymCryptModMul(v4, a1[79]);
  SymCryptModAdd(v4, (__int64)v15);
  SymCryptModMul(v4, (__int64)v15);
  SymCryptModMul(v4, v12);
  SymCryptModMul(v4, a1[80]);
  SymCryptModMul(v4, v14);
  SymCryptModAdd(v4, v14);
  return SymCryptModElementIsEqual((__int64)v4, v13, v15);
}
