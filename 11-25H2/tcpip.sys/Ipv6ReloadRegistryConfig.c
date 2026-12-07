/*
 * XREFs of Ipv6ReloadRegistryConfig
 * Callers:
 *     IppStartProtocolManager
 *     Ipv6NsiReloadRegistryConfig
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppProtocolFlushPaths
 *     IppRegQueryDwordValue
 */

NTSTATUS Ipv6ReloadRegistryConfig()
{
  char v0; // bl
  int IsEnabledDeviceUsageNoInline; // eax
  int v2; // ebx
  int v3; // r8d
  NTSTATUS result; // eax
  int v5; // [rsp+30h] [rbp-9h] BYREF
  bool v6; // [rsp+34h] [rbp-5h] BYREF
  __int64 v7; // [rsp+38h] [rbp-1h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp+7h] BYREF
  __int64 *v9; // [rsp+60h] [rbp+27h]
  int v10; // [rsp+68h] [rbp+2Fh]
  int v11; // [rsp+6Ch] [rbp+33h]
  bool *v12; // [rsp+70h] [rbp+37h]
  int v13; // [rsp+78h] [rbp+3Fh]
  int v14; // [rsp+7Ch] [rbp+43h]

  v5 = 0;
  v0 = byte_1402260B2;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6EnableAtomicFragments",
    &v5);
  byte_1402260B2 = v5 != 0;
  if ( v0 != (v5 != 0) )
  {
    IppProtocolFlushPaths((__int64)&Ipv6Global, 0);
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    v2 = (unsigned __int8)byte_1402260B3;
    v5 = 0;
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
      L"DisableTypeOfServiceSocketOption",
      &v5);
    if ( v2 != (v5 != 0) )
    {
      byte_1402260B3 = v5 != 0;
      if ( (unsigned int)dword_140229448 > 5 && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
      {
        v11 = 0;
        v9 = &v7;
        v7 = 2048LL;
        v10 = 8;
        v6 = v3 != 0;
        v12 = &v6;
        v14 = 0;
        v13 = 1;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229448, byte_1401F9AA2, 0LL, 0LL, 4u, &v8);
      }
    }
  }
  v5 = byte_140226124;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6DisableOptimisticDadLinkLayer",
    &v5);
  byte_140226124 = v5 != 0;
  v5 = byte_140226125;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6DisableOptimisticDadRandom",
    &v5);
  byte_140226125 = v5 != 0;
  v5 = byte_140226126;
  result = IppRegQueryDwordValue(
             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             L"IPv6DisableOptimisticDadDhcp",
             &v5);
  byte_140226126 = v5 != 0;
  return result;
}
