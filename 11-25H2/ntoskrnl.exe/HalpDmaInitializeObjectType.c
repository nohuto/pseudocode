/*
 * XREFs of HalpDmaInitializeObjectType
 * Callers:
 *     HalpDmaInitEarly
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

__int64 HalpDmaInitializeObjectType()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-49h] BYREF
  _DWORD v2[3]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v3; // [rsp+3Ch] [rbp-2Dh]
  int v4; // [rsp+4Ch] [rbp-1Dh]
  int v5; // [rsp+54h] [rbp-15h]
  void (__fastcall *v6)(__int64); // [rsp+78h] [rbp+Fh]

  DestinationString = 0LL;
  memset_0(v2, 0, 0x78uLL);
  BYTE2(v2[0]) |= 4u;
  LOWORD(v2[0]) = 120;
  v2[2] = 256;
  v3 = PopPowerRequestMapping;
  v5 = 512;
  v4 = 2031616;
  v6 = HalpDmaFreeChildAdapter;
  RtlInitUnicodeString(&DestinationString, L"DmaAdapter");
  return ObCreateObjectType(&DestinationString, v2, 0LL, &HalpDmaAdapterObjectType);
}
