/*
 * XREFs of IopCreateIoRingObjectType
 * Callers:
 *     IoCreateObjectTypes
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

__int64 IopCreateIoRingObjectType()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-49h] BYREF
  _DWORD v2[14]; // [rsp+30h] [rbp-39h] BYREF
  __int64 (__fastcall *v3)(); // [rsp+68h] [rbp-1h]
  __int64 (__fastcall *v4)(); // [rsp+70h] [rbp+7h]
  __int64 (__fastcall *v5)(); // [rsp+78h] [rbp+Fh]

  memset_0(v2, 0, 0x78uLL);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"IoRing");
  BYTE2(v2[0]) |= 6u;
  v3 = IopOpenIoRing;
  LOWORD(v2[0]) = 120;
  v4 = IopCloseIoRing;
  v2[2] = 7634;
  v5 = IopDeleteIoRing;
  v2[9] = 512;
  v2[11] = 208;
  return ObCreateObjectType(&DestinationString, v2, 0LL, &IoRingObjectType);
}
