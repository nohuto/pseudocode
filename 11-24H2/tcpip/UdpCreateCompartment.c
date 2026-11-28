/*
 * XREFs of UdpCreateCompartment @ 0x1401573F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     InetCreatePortPool @ 0x14014648C (InetCreatePortPool.c)
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x140147DE0 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline.c)
 *     InetWakeApplyPortRange @ 0x1401B5004 (InetWakeApplyPortRange.c)
 *     InetWakeFindPortRange @ 0x1401B50AC (InetWakeFindPortRange.c)
 */

__int64 __fastcall UdpCreateCompartment(__int64 **a1, int a2)
{
  unsigned int v2; // ebx
  __int64 *Pool2; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  bool v7; // zf
  int v8; // r10d
  void *v9; // rcx
  void *v10; // rdx
  int v11; // r11d
  void *v12; // r8
  int v13; // eax
  void *v14; // r9
  __int64 PortPool; // rax
  __int64 v16; // r8
  int v18; // [rsp+B0h] [rbp+18h] BYREF

  v2 = 0;
  v18 = 0;
  Pool2 = (__int64 *)ExAllocatePool2(64LL, 8LL, 1866687573LL);
  if ( !Pool2 )
    return (unsigned int)-1073741801;
  if ( a2 == 1 )
  {
    if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
    v7 = IsEnabledDeviceUsageNoInline == 0;
    v8 = 4;
    v9 = &unk_14021A660;
    if ( !IsEnabledDeviceUsageNoInline )
      v9 = &unk_14021A380;
    v10 = &unk_14021A590;
    if ( !IsEnabledDeviceUsageNoInline )
      v10 = &unk_14021A2B0;
    v11 = 3;
    v12 = &unk_14021A5F8;
    if ( !IsEnabledDeviceUsageNoInline )
      v12 = &unk_14021A318;
    v13 = 5;
    v14 = &unk_14021A6C8;
    if ( v7 )
      v14 = &unk_14021A3E8;
  }
  else
  {
    v9 = 0LL;
    v8 = 0;
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0;
    v14 = 0LL;
    v13 = 0;
  }
  PortPool = InetCreatePortPool(
               (__int64)&UdpInetTransport,
               (__int64)UdpPortPoolQueryLocalAddressFunction,
               (__int64)UdpPortPoolQuerySecurityFunction,
               (__int64)UdpPortPoolReferenceFunction,
               (__int64)v9,
               v8,
               0LL,
               0,
               (__int64)v10,
               (__int64)v12,
               v11,
               (__int64)v14,
               v13,
               -2147479382,
               (__int64)UdpGetPortPoolInCurrentCompartment,
               a2);
  *Pool2 = PortPool;
  if ( !PortPool )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v16,
        L"port pool (UDP)");
    ExFreePoolWithTag(Pool2, 0x6F436455u);
    return (unsigned int)-1073741801;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange(UdpWakePortPool, PortPool, &v18);
    NetioNcmStoreRtcPortRange(&v18, 17LL);
  }
  else
  {
    InetWakeApplyPortRange(PortPool);
  }
  *a1 = Pool2;
  return v2;
}
