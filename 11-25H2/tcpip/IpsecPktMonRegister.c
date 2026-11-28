/*
 * XREFs of IpsecPktMonRegister @ 0x14018D230
 * Callers:
 *     <none>
 * Callees:
 *     IpsecPktMonClientComponentRegisterEx @ 0x14018CAC4 (IpsecPktMonClientComponentRegisterEx.c)
 *     IpsecPktMonClientComponentUnregister @ 0x14018CC4C (IpsecPktMonClientComponentUnregister.c)
 */

void IpsecPktMonRegister()
{
  __int64 v0; // rcx
  _UNICODE_STRING v1; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"tcpip.sys");
  RtlInitUnicodeString(&v1, L"IPSEC");
  if ( (unsigned int)IpsecPktMonClientComponentRegisterEx(v0, (__int64)&DestinationString, (__int64)&v1) )
    IpsecPktMonClientComponentUnregister();
}
