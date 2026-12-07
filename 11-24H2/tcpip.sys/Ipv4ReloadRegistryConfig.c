/*
 * XREFs of Ipv4ReloadRegistryConfig
 * Callers:
 *     IppStartProtocolManager
 *     Ipv4NsiReloadRegistryConfig
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IppRegQueryDwordValue
 */

char Ipv4ReloadRegistryConfig()
{
  int v0; // ebx
  char result; // al
  int v2; // r8d
  bool v3; // [rsp+30h] [rbp-9h] BYREF
  int v4; // [rsp+34h] [rbp-5h] BYREF
  __int64 v5; // [rsp+38h] [rbp-1h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp+7h] BYREF
  __int64 *v7; // [rsp+60h] [rbp+27h]
  int v8; // [rsp+68h] [rbp+2Fh]
  int v9; // [rsp+6Ch] [rbp+33h]
  bool *v10; // [rsp+70h] [rbp+37h]
  int v11; // [rsp+78h] [rbp+3Fh]
  int v12; // [rsp+7Ch] [rbp+43h]

  v4 = 0;
  v0 = (unsigned __int8)byte_140220613;
  result = IppRegQueryDwordValue(
             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             L"DisableTypeOfServiceSocketOption",
             &v4);
  if ( v0 != (v4 != 0) )
  {
    byte_140220613 = v4 != 0;
    if ( (unsigned int)dword_140229448 > 5 )
    {
      result = tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL);
      if ( result )
      {
        v9 = 0;
        v7 = &v5;
        v5 = 2048LL;
        v8 = 8;
        v3 = v2 != 0;
        v10 = &v3;
        v12 = 0;
        v11 = 1;
        return tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229448, byte_1401F9A81, 0LL, 0LL, 4u, &v6);
      }
    }
  }
  return result;
}
