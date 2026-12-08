/*
 * XREFs of SymCryptShortWeierstrassOnCurve
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModMul
 *     SymCryptModSquare
 */

__int64 __fastcall SymCryptShortWeierstrassOnCurve(__int64 a1, __int64 a2, __int64 a3)
{
  _KSEMAPHORE *v3; // r12
  __int64 *v4; // rbx
  __int64 v5; // r15
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rsi
  _DWORD *v11; // rdi
  __int64 v13; // [rsp+38h] [rbp-60h] BYREF
  _DWORD *v14; // [rsp+40h] [rbp-58h]

  v3 = *(_KSEMAPHORE **)(a1 + 616);
  v4 = &v13;
  v14 = 0LL;
  v5 = *(unsigned int *)(a1 + 36);
  v8 = 2LL;
  do
  {
    v9 = SymCryptModElementCreate(a3, v5, (__int64)v3);
    v5 = *(unsigned int *)(a1 + 36);
    a3 += v5;
    *v4++ = v9;
    --v8;
  }
  while ( v8 );
  v10 = v13;
  SymCryptModSquare(v3);
  v11 = v14;
  SymCryptModSquare(v3);
  SymCryptModMul(v3, v10);
  SymCryptModMul(v3, v10);
  SymCryptModMul(v3, (__int64)v11);
  SymCryptModMul(v3, (__int64)v11);
  SymCryptModAdd(v3, v10);
  SymCryptModSquare(v3);
  SymCryptModMul(v3, v10);
  SymCryptModAdd(v3, v10);
  SymCryptModSquare(v3);
  return SymCryptModElementIsEqual((__int64)v3, v10, v11);
}
