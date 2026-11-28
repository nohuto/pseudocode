/*
 * XREFs of EfsInitXtsAes @ 0x1400597FC
 * Callers:
 *     EfsInitialization @ 0x140129028 (EfsInitialization.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfsInitXtsAes(BCRYPT_ALG_HANDLE *a1, UCHAR *a2)
{
  NTSTATUS Property; // ebx
  BCRYPT_ALG_HANDLE v6; // rcx
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+30h] [rbp-18h] BYREF
  int pbInput; // [rsp+60h] [rbp+18h] BYREF
  ULONG pcbResult; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned __int8)XboxCryptoSupported() )
    return 0LL;
  phAlgorithm = 0LL;
  pcbResult = 0;
  pbInput = 512;
  Property = BCryptOpenAlgorithmProvider(&phAlgorithm, L"XTS-AES", 0LL, 0);
  if ( Property < 0
    || (Property = BCryptSetProperty(phAlgorithm, L"MessageBlockLength", (PUCHAR)&pbInput, 4u, 0), Property < 0)
    || (Property = BCryptGetProperty(phAlgorithm, L"ObjectLength", a2, 4u, &pcbResult, 0), Property < 0) )
  {
    v6 = phAlgorithm;
  }
  else
  {
    v6 = 0LL;
    *a1 = phAlgorithm;
    phAlgorithm = 0LL;
  }
  if ( v6 )
    BCryptCloseAlgorithmProvider(v6, 0);
  return (unsigned int)Property;
}
