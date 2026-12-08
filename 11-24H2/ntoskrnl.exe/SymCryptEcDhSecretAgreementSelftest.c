/*
 * XREFs of SymCryptEcDhSecretAgreementSelftest
 * Callers:
 *     SymCryptEckeySetValue
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     SymCryptEcDhSecretAgreement
 *     SymCryptEckeyAllocate
 *     SymCryptEckeyFree
 *     SymCryptEckeySetValue
 *     SymCryptEcurveAllocate
 *     SymCryptEcurveFree
 *     SymCryptFatal
 *     SymCryptRestoreXmm
 */

void SymCryptEcDhSecretAgreementSelftest()
{
  __int64 v0; // rax
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  _BYTE Buf1[32]; // [rsp+40h] [rbp-48h] BYREF

  v0 = SymCryptEcurveAllocate((__int64 *)SymCryptEcurveParamsNistP256, 0);
  v4 = v0;
  if ( !v0 )
  {
    SymCryptFatal(1179209811LL, v1, v2, v3);
  }
  v5 = SymCryptEckeyAllocate(v0);
  v9 = v5;
  if ( !v5 )
  {
    SymCryptFatal(1179209811LL, v6, v7, v8);
  }
  if ( (unsigned int)SymCryptEckeySetValue(
                       (unsigned __int8 *)qword_140020440,
                       32LL,
                       (unsigned __int8 *)eckey1,
                       0x40uLL,
                       2,
                       2,
                       8448,
                       v5) )
  {
    SymCryptFatal(1179209811LL, v10, v11, v12);
  }
  v13 = SymCryptEckeyAllocate(v4);
  v17 = v13;
  if ( !v13 )
  {
    SymCryptFatal(1179209811LL, v14, v15, v16);
  }
  if ( (unsigned int)SymCryptEckeySetValue(
                       (unsigned __int8 *)qword_1400206F0,
                       32LL,
                       (unsigned __int8 *)eckey2,
                       0x40uLL,
                       2,
                       2,
                       8448,
                       v13) )
  {
    SymCryptFatal(1179209811LL, v18, v19, v20);
  }
  if ( (unsigned int)SymCryptEcDhSecretAgreement(v9, v17, 2, 0, Buf1, 32LL) )
  {
    SymCryptFatal(1179209811LL, v21, v22, v23);
  }
  SymCryptRestoreXmm((__int64)Buf1, 32LL, v22, v23);
  if ( memcmp(Buf1, rgbEcdhKnownSecret, 0x20uLL) )
  {
    SymCryptFatal(1179209811LL, v24, v25, v26);
  }
  SymCryptEckeyFree(v17);
  SymCryptEckeyFree(v9);
  SymCryptEcurveFree(v4);
}
