/*
 * XREFs of EtwpInitializePrivateSessionDemuxObject
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObCreateObjectTypeEx
 *     RtlInitUnicodeString
 */

__int64 EtwpInitializePrivateSessionDemuxObject()
{
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-49h] BYREF
  _DWORD Src[3]; // [rsp+40h] [rbp-39h] BYREF
  GENERIC_MAPPING v3; // [rsp+4Ch] [rbp-2Dh]
  int v4; // [rsp+64h] [rbp-15h]
  int v5; // [rsp+68h] [rbp-11h]
  __int64 (__fastcall *v6)(); // [rsp+78h] [rbp-1h]
  __int64 (__fastcall *v7)(); // [rsp+88h] [rbp+Fh]

  DestinationString = 0LL;
  memset_0(Src, 0, 0x78uLL);
  BYTE2(Src[0]) |= 0x14u;
  v6 = IopOpenIoRing;
  LOWORD(Src[0]) = 120;
  v7 = EtwpDeleteSessionDemuxObject;
  Src[2] = 256;
  v3 = EtwpGenericMapping;
  v4 = 1;
  v5 = 32;
  RtlInitUnicodeString(&DestinationString, L"EtwSessionDemuxEntry");
  return ObCreateObjectTypeEx(&DestinationString, Src, 0LL, 0LL, &EtwpSessionDemuxObjectType);
}
