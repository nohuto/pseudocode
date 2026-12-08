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
  _KSEMAPHORE *v6; // rbp
  __int64 *v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v16; // [rsp+38h] [rbp-50h] BYREF
  _DWORD *v17; // [rsp+40h] [rbp-48h]

  v6 = *(_KSEMAPHORE **)(a1 + 616);
  v17 = 0LL;
  v10 = &v16;
  v11 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v6);
  v12 = 2LL;
  do
  {
    v13 = SymCryptModElementCreate(a5, v11, (__int64)v6);
    a5 += v11;
    *v10 = v13;
    a6 -= v11;
    ++v10;
    --v12;
  }
  while ( v12 );
  SymCryptModMul(v6, a2 + 32);
  SymCryptModMul(v6, a3 + 32);
  return SymCryptModElementIsEqual((__int64)v6, v16, v17);
}
