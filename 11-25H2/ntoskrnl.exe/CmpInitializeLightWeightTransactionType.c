/*
 * XREFs of CmpInitializeLightWeightTransactionType
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObCreateObjectTypeEx
 */

__int64 CmpInitializeLightWeightTransactionType()
{
  _DWORD Src[12]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v2; // [rsp+60h] [rbp-9h]
  __int64 v3; // [rsp+68h] [rbp-1h]
  __int64 (__fastcall *v4)(); // [rsp+70h] [rbp+7h]
  __int64 (__fastcall *v5)(); // [rsp+78h] [rbp+Fh]

  memset_0(Src, 0, 0x78uLL);
  v2 = 0LL;
  Src[6] = 2031679;
  Src[7] = 2031679;
  LOWORD(Src[0]) = 120;
  Src[2] = 48;
  v3 = 0LL;
  BYTE2(Src[0]) = BYTE2(Src[0]) & 0xE3 | 0xC;
  v4 = CmpCloseLightWeightTransaction;
  v5 = CmpDeleteLightWeightTransaction;
  Src[3] = 1179649;
  Src[4] = 1179710;
  Src[5] = 1179672;
  Src[10] = 32;
  Src[9] = 1;
  return ObCreateObjectTypeEx(&CmpTransactionTypeNameString, Src, 0LL, 0LL, &CmRegistryTransactionType);
}
