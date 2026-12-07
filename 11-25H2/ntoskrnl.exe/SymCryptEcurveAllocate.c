/*
 * XREFs of SymCryptEcurveAllocate
 * Callers:
 *     HashpVerifyEcdsaSignature
 *     SymCryptEcDhSecretAgreementSelftest
 *     SymCryptEcDsaSelftest
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptEcurveInitialize
 *     SymCryptEcurveValidateAndComputeSizes
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptEcurveAllocate(_DWORD *a1, unsigned int a2)
{
  __int64 v4; // rdi
  _DWORD *v5; // rbx
  unsigned int v6; // ebp
  _DWORD *v7; // rax
  __int64 v8; // rsi
  _OWORD v10[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h]
  int v12; // [rsp+58h] [rbp-30h]

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  v12 = 0;
  v4 = 0LL;
  if ( SymCryptEcurveValidateAndComputeSizes(a1, (int *)v10) )
  {
    v5 = (_DWORD *)SymCryptCallbackAlloc(HIDWORD(v10[0]));
    if ( v5 )
    {
      v6 = HIDWORD(v11);
      v7 = (_DWORD *)SymCryptCallbackAlloc(HIDWORD(v11));
      v8 = (__int64)v7;
      if ( !v7 )
      {
        goto LABEL_7;
      }
      v4 = SymCryptEcurveInitialize(a1, a2, (int *)v10, v5, v7);
      if ( v4 )
      {
        v5 = 0LL;
      }
      SymCryptWipe(v8, v6);
      SymCryptCallbackFree(v8);
      if ( v5 )
      {
LABEL_7:
        SymCryptCallbackFree((__int64)v5);
      }
    }
  }
  return v4;
}
