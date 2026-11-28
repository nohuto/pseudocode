/*
 * XREFs of EfsInitAes @ 0x140059538
 * Callers:
 *     EfsInitialization @ 0x140129028 (EfsInitialization.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfsInitAes(BCRYPT_ALG_HANDLE *a1, _DWORD *a2, _DWORD *a3)
{
  NTSTATUS Property; // ebx
  BCRYPT_ALG_HANDLE v7; // rcx
  UCHAR pbOutput[4]; // [rsp+30h] [rbp-10h] BYREF
  UCHAR v10[4]; // [rsp+34h] [rbp-Ch] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+38h] [rbp-8h] BYREF
  ULONG pcbResult; // [rsp+78h] [rbp+38h] BYREF

  phAlgorithm = 0LL;
  *(_DWORD *)pbOutput = 0;
  pcbResult = 0;
  *(_DWORD *)v10 = 0;
  Property = BCryptOpenAlgorithmProvider(&phAlgorithm, L"AES", 0LL, 0);
  if ( Property < 0
    || (Property = BCryptSetProperty(phAlgorithm, L"ChainingMode", (PUCHAR)L"ChainingModeCBC", 0x20u, 0), Property < 0)
    || (pcbResult = 4,
        Property = BCryptGetProperty(phAlgorithm, L"BlockLength", pbOutput, 4u, &pcbResult, 0),
        Property < 0)
    || (pcbResult = 4, Property = BCryptGetProperty(phAlgorithm, L"ObjectLength", v10, 4u, &pcbResult, 0), Property < 0) )
  {
    v7 = phAlgorithm;
  }
  else
  {
    v7 = 0LL;
    *a1 = phAlgorithm;
    *a2 = *(_DWORD *)pbOutput;
    *a3 = *(_DWORD *)v10;
    phAlgorithm = 0LL;
  }
  if ( v7 )
    BCryptCloseAlgorithmProvider(v7, 0);
  return (unsigned int)Property;
}
