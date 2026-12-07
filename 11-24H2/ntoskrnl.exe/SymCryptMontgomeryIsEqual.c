/*
 * XREFs of SymCryptMontgomeryIsEqual
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModMul
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptMontgomeryIsEqual(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _DWORD *v6; // rbp
  __int64 *v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // r15
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v18; // [rsp+38h] [rbp-50h] BYREF
  _DWORD *v19; // [rsp+40h] [rbp-48h]

  v6 = *(_DWORD **)(a1 + 616);
  v19 = 0LL;
  v11 = &v18;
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
  SymCryptModMul(v6, a2 + 32, v15 + a3 + 32, v18, a5, a6);
  SymCryptModMul(v6, a3 + 32, v15 + a2 + 32, (__int64)v19, a5, a6);
  return SymCryptModElementIsEqual((__int64)v6, v18, v19);
}
