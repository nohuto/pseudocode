/*
 * XREFs of UdpCreateCompartment
 * Callers:
 *     <none>
 * Callees:
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline
 *     InetCreatePortPool
 *     InetWakeApplyPortRange
 *     InetWakeFindPortRange
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall UdpCreateCompartment(_QWORD *a1, int a2)
{
  unsigned int v2; // ebx
  _QWORD *Pool2; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  bool v7; // zf
  unsigned int v8; // r10d
  void *v9; // rcx
  void *v10; // rdx
  unsigned int v11; // r11d
  void *v12; // r8
  unsigned int v13; // eax
  void *v14; // r9
  char *PortPool; // rax
  __int64 v16; // r8
  int v18; // [rsp+B0h] [rbp+18h] BYREF

  v2 = 0;
  v18 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'oCdU');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  if ( a2 == 1 )
  {
    if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
    }
    v7 = IsEnabledDeviceUsageNoInline == 0;
    v8 = 4;
    v9 = &unk_14021A380;
    if ( !IsEnabledDeviceUsageNoInline )
    {
      v9 = &unk_14021A660;
    }
    v10 = &unk_14021A2B0;
    if ( !IsEnabledDeviceUsageNoInline )
    {
      v10 = &unk_14021A590;
    }
    v11 = 3;
    v12 = &unk_14021A318;
    if ( !IsEnabledDeviceUsageNoInline )
    {
      v12 = &unk_14021A5F8;
    }
    v13 = 5;
    v14 = &unk_14021A3E8;
    if ( v7 )
    {
      v14 = &unk_14021A6C8;
    }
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
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v16, L"port pool (UDP)");
    }
    ExFreePoolWithTag(Pool2, 'oCdU');
    return (unsigned int)-1073741801;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange((__int64)UdpWakePortPool, (__int64)PortPool, &v18);
    NetioNcmStoreRtcPortRange((__int64)&v18, 17LL);
  }
  else
  {
    InetWakeApplyPortRange((__int64)PortPool);
  }
  *a1 = Pool2;
  return v2;
}
