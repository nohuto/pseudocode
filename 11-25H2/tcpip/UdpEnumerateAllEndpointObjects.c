/*
 * XREFs of UdpEnumerateAllEndpointObjects @ 0x140138700
 * Callers:
 *     <none>
 * Callees:
 *     UdpCountEndpoints @ 0x14008E500 (UdpCountEndpoints.c)
 *     UdpEnumerateEndpoints @ 0x140138800 (UdpEnumerateEndpoints.c)
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x140147F70 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline.c)
 *     UdpEnumerateEndpoints_scrap @ 0x140156348 (UdpEnumerateEndpoints_scrap.c)
 */

__int64 __fastcall UdpEnumerateAllEndpointObjects(__int64 a1)
{
  int v1; // edx
  int v3; // edx
  int v5; // esi
  _DWORD *v6; // rdi
  int v7; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  if ( !v1 )
    return 3221225474LL;
  v3 = v1 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v5 = *(_DWORD *)(a1 + 88);
  v6 = (_DWORD *)(a1 + 88);
  if ( v5 )
  {
    *v6 = 0;
    if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
    v9 = *(_QWORD *)(a1 + 72);
    v10 = *(_QWORD *)(a1 + 16);
    if ( IsEnabledDeviceUsageNoInline )
      return UdpEnumerateEndpoints(
               v10,
               v9,
               *(_DWORD *)(a1 + 80),
               *(_QWORD *)(a1 + 56),
               *(_DWORD *)(a1 + 64),
               v5,
               (__int64)v6);
    else
      return UdpEnumerateEndpoints_scrap(v10, v9, *(_QWORD *)(a1 + 56), v5, (__int64)v6);
  }
  else
  {
    v7 = UdpCountEndpoints(0x17u);
    *v6 = UdpCountEndpoints(2u) + v7;
    return 0LL;
  }
}
