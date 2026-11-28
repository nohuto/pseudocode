/*
 * XREFs of Ipv6ReloadRegistryConfig @ 0x14012636C
 * Callers:
 *     Ipv6NsiReloadRegistryConfig @ 0x140126340 (Ipv6NsiReloadRegistryConfig.c)
 *     IppStartProtocolManager @ 0x140175FA0 (IppStartProtocolManager.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DA2F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400F3050 (_tlgKeywordOn.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013D180 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     IppProtocolFlushPaths @ 0x140179BA8 (IppProtocolFlushPaths.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IppRegQueryDwordValue @ 0x140261C9C (IppRegQueryDwordValue.c)
 */

__int64 Ipv6ReloadRegistryConfig()
{
  char v0; // bl
  __int64 v1; // rdx
  __int64 v2; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v4; // ebx
  int v5; // r8d
  __int64 result; // rax
  int v7; // [rsp+30h] [rbp-9h]
  int v8; // [rsp+30h] [rbp-9h]
  int v9; // [rsp+30h] [rbp-9h]
  bool v10; // [rsp+34h] [rbp-5h] BYREF
  __int64 v11; // [rsp+38h] [rbp-1h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp+7h] BYREF
  __int64 *v13; // [rsp+60h] [rbp+27h]
  int v14; // [rsp+68h] [rbp+2Fh]
  int v15; // [rsp+6Ch] [rbp+33h]
  bool *v16; // [rsp+70h] [rbp+37h]
  int v17; // [rsp+78h] [rbp+3Fh]
  int v18; // [rsp+7Ch] [rbp+43h]

  v0 = byte_1402260B2;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6EnableAtomicFragments");
  byte_1402260B2 = 0;
  if ( v0 )
    IppProtocolFlushPaths(&Ipv6Global, 0LL);
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v2, v1);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v4 = (unsigned __int8)byte_1402260B3;
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
      L"DisableTypeOfServiceSocketOption");
    if ( v4 )
    {
      byte_1402260B3 = 0;
      if ( (unsigned int)dword_140229448 > 5 && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
      {
        v15 = 0;
        v13 = &v11;
        v11 = 2048LL;
        v14 = 8;
        v10 = v5 != 0;
        v16 = &v10;
        v18 = 0;
        v17 = 1;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140229448,
          byte_1401F9AA2,
          0LL,
          0LL,
          4u,
          (PEVENT_DATA_DESCRIPTOR)v12);
      }
    }
  }
  v7 = byte_140226124;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6DisableOptimisticDadLinkLayer");
  byte_140226124 = v7 != 0;
  v8 = byte_140226125;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6DisableOptimisticDadRandom");
  byte_140226125 = v8 != 0;
  v9 = byte_140226126;
  result = IppRegQueryDwordValue(
             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             L"IPv6DisableOptimisticDadDhcp");
  byte_140226126 = v9 != 0;
  return result;
}
