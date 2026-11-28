/*
 * XREFs of TcpCreateCompartment @ 0x14014D910
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     InetCreatePortPool @ 0x14014648C (InetCreatePortPool.c)
 *     InetDeletePortPool @ 0x1401467D0 (InetDeletePortPool.c)
 *     InetInitializeSmartPortRange @ 0x140146D90 (InetInitializeSmartPortRange.c)
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x140147DE0 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline.c)
 *     InetWakeApplyPortRange @ 0x1401B5004 (InetWakeApplyPortRange.c)
 *     InetWakeFindPortRange @ 0x1401B50AC (InetWakeFindPortRange.c)
 */

__int64 __fastcall TcpCreateCompartment(__int64 **a1, int a2)
{
  __int64 *Pool2; // rdi
  int v5; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  bool v7; // zf
  int v8; // r11d
  void *v9; // rcx
  int v10; // ebx
  void *v11; // rdx
  void *v12; // r8
  int v13; // ebp
  void *v14; // r9
  int v15; // eax
  void *v16; // r10
  __int64 PortPool; // rax
  int v19; // [rsp+B0h] [rbp+18h] BYREF

  v19 = 0;
  Pool2 = (__int64 *)ExAllocatePool2(64LL, 8LL, 1866687316LL);
  if ( !Pool2 )
    return (unsigned int)-1073741801;
  if ( a2 == 1 )
  {
    if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
    v7 = IsEnabledDeviceUsageNoInline == 0;
    v8 = 20;
    v9 = &unk_140219A30;
    if ( !IsEnabledDeviceUsageNoInline )
      v9 = &unk_140218AC0;
    v10 = 34;
    v11 = &unk_140219FE0;
    if ( !IsEnabledDeviceUsageNoInline )
      v11 = &unk_140219070;
    v12 = &unk_140219960;
    if ( !IsEnabledDeviceUsageNoInline )
      v12 = &unk_1402189F0;
    v13 = 19;
    v14 = &unk_1402199C8;
    if ( !IsEnabledDeviceUsageNoInline )
      v14 = &unk_140218A58;
    v15 = 29;
    v16 = &unk_140219DD8;
    if ( v7 )
      v16 = &unk_140218E68;
  }
  else
  {
    v9 = 0LL;
    v8 = 0;
    v11 = 0LL;
    v10 = 0;
    v12 = 0LL;
    v14 = 0LL;
    v13 = 0;
    v16 = 0LL;
    v15 = 0;
  }
  PortPool = InetCreatePortPool(
               (__int64)&TcpInetTransport,
               (__int64)TcpPortPoolQueryLocalAddressFunction,
               (__int64)TcpPortPoolQuerySecurityFunction,
               (__int64)TcpPortPoolReferenceFunction,
               (__int64)v9,
               v8,
               (__int64)v11,
               v10,
               (__int64)v12,
               (__int64)v14,
               v13,
               (__int64)v16,
               v15,
               -2147479417,
               (__int64)TcpGetPortPoolInCurrentCompartment,
               a2);
  *Pool2 = PortPool;
  if ( !PortPool )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_565d34bde32b3233cc5c427ecae51e15_Traceguids);
    }
LABEL_24:
    ExFreePoolWithTag(Pool2, 0x6F436354u);
    return (unsigned int)-1073741801;
  }
  v5 = InetInitializeSmartPortRange(PortPool);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_565d34bde32b3233cc5c427ecae51e15_Traceguids, v5);
    }
    InetDeletePortPool((struct _ERESOURCE *)*Pool2, a2);
    goto LABEL_24;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange(TcpWakePortPool, *Pool2, &v19);
    NetioNcmStoreRtcPortRange(&v19, 6LL);
  }
  else
  {
    InetWakeApplyPortRange(*Pool2);
  }
  *a1 = Pool2;
  return (unsigned int)v5;
}
