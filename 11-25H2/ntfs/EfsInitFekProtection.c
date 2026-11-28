/*
 * XREFs of EfsInitFekProtection @ 0x140058F10
 * Callers:
 *     EfsInitialization @ 0x140129028 (EfsInitialization.c)
 * Callees:
 *     DplWrapProtect @ 0x140057D44 (DplWrapProtect.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 */

__int64 EfsInitFekProtection()
{
  __int64 v0; // rcx
  int Property; // ebx
  __int64 v2; // r8
  ULONG pcbResult; // [rsp+44h] [rbp-A4h] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+48h] [rbp-A0h] BYREF
  unsigned int v6; // [rsp+50h] [rbp-98h] BYREF
  BCRYPT_ALG_HANDLE hObject; // [rsp+58h] [rbp-90h] BYREF
  UCHAR pbOutput[4]; // [rsp+60h] [rbp-88h] BYREF
  UCHAR v9[4]; // [rsp+64h] [rbp-84h] BYREF
  __int64 v10; // [rsp+68h] [rbp-80h] BYREF
  UCHAR v11[32]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v12[64]; // [rsp+90h] [rbp-58h] BYREF

  phAlgorithm = 0LL;
  *(_DWORD *)pbOutput = 0;
  hObject = 0LL;
  *(_DWORD *)v9 = 0;
  pcbResult = 0;
  v6 = 0;
  memset(v11, 0, sizeof(v11));
  memset(v12, 0, sizeof(v12));
  v10 = 0LL;
  if ( (_DWORD)Size || (_DWORD)dword_140097F60 || hAlgorithm || cbKeyObject || ::hObject || cbHashObject )
  {
    Property = -1073741811;
    v2 = 148LL;
    goto LABEL_17;
  }
  if ( dword_140097F08 != 16 )
  {
    Property = -1073741823;
    v2 = 169LL;
LABEL_17:
    EfspTraceLogAssert(v0, 9LL, v2, (unsigned int)Property);
    goto LABEL_18;
  }
  Property = BCryptOpenAlgorithmProvider(&phAlgorithm, L"SP800_108_CTR_HMAC", 0LL, 0);
  if ( Property >= 0 )
  {
    pcbResult = 4;
    Property = BCryptGetProperty(phAlgorithm, L"ObjectLength", pbOutput, 4u, &pcbResult, 0);
    if ( Property >= 0 )
    {
      Property = BCryptOpenAlgorithmProvider(&hObject, L"SHA256", 0LL, 8u);
      if ( Property >= 0 )
      {
        pcbResult = 4;
        Property = BCryptGetProperty(hObject, L"ObjectLength", v9, 4u, &pcbResult, 0);
        if ( Property >= 0 )
        {
          hAlgorithm = phAlgorithm;
          phAlgorithm = 0LL;
          cbKeyObject = *(_DWORD *)pbOutput;
          ::hObject = hObject;
          hObject = 0LL;
          cbHashObject = *(_DWORD *)v9;
          Property = DplWrapProtect(v11, 0x20u, v12, 0x40u, &v10, 8u, (__int64)&v6, &v6);
          if ( Property >= 0 )
          {
            LODWORD(Size) = 64;
            LODWORD(dword_140097F60) = v6;
          }
          else
          {
            phAlgorithm = hAlgorithm;
            hAlgorithm = 0LL;
            cbKeyObject = 0;
            hObject = ::hObject;
            ::hObject = 0LL;
            cbHashObject = 0;
          }
        }
      }
    }
  }
LABEL_18:
  if ( phAlgorithm )
  {
    BCryptCloseAlgorithmProvider(phAlgorithm, 0);
    phAlgorithm = 0LL;
  }
  if ( hObject )
    BCryptCloseAlgorithmProvider(hObject, 0);
  return (unsigned int)Property;
}
