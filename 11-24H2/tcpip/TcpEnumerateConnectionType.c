/*
 * XREFs of TcpEnumerateConnectionType @ 0x1400F6000
 * Callers:
 *     TcpEnumerateListeningConnections @ 0x1400F5FA0 (TcpEnumerateListeningConnections.c)
 *     TcpEnumerateBasicConnections @ 0x1400F5FC0 (TcpEnumerateBasicConnections.c)
 *     TcpEnumerateAllConnections @ 0x1400F5FE0 (TcpEnumerateAllConnections.c)
 *     TcpEnumerateBoundConnections @ 0x1401483B0 (TcpEnumerateBoundConnections.c)
 * Callees:
 *     TcpEnumerateConnections @ 0x1401373D0 (TcpEnumerateConnections.c)
 *     TcpEnumerateListeners @ 0x140138120 (TcpEnumerateListeners.c)
 *     TcpCountConnectionsForFamily @ 0x1401414DC (TcpCountConnectionsForFamily.c)
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x140147DE0 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline.c)
 *     TcpEnumerateBoundEndpoints @ 0x1401483CC (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14014868C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateConnections_scrap @ 0x140148960 (TcpEnumerateConnections_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14014927C (TcpEnumerateListeners_scrap.c)
 */

__int64 __fastcall TcpEnumerateConnectionType(__int64 a1, int a2)
{
  int v4; // edx
  int v5; // edx
  __int64 result; // rax
  int v7; // ebp
  int *v8; // rdi
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  __int64 v12; // r12
  int v13; // r13d
  __int64 v14; // r14
  __int64 v15; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  int v17; // esi
  int v18; // ebx
  int v19; // eax
  int v20; // esi
  __int16 v21; // bx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // edx
  int v26; // ecx
  int v27; // eax
  int v28; // esi
  __int16 v29; // bx
  int v30; // eax
  int v31; // eax
  int v32; // [rsp+70h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 32);
  if ( !v4 )
    return 3221225474LL;
  v5 = v4 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v7 = *(_DWORD *)(a1 + 88);
  v8 = (int *)(a1 + 88);
  if ( v7 )
  {
    v12 = *(_QWORD *)(a1 + 56);
    v13 = 0;
    v14 = *(_QWORD *)(a1 + 16);
    v15 = *(_QWORD *)(a1 + 72);
    *v8 = 0;
    if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
    {
      v13 = *(_DWORD *)(a1 + 64);
      v17 = *(_DWORD *)(a1 + 80);
    }
    else
    {
      v17 = 0;
    }
    v32 = v17;
    if ( a2 )
    {
      v18 = a2 - 1;
      if ( v18 )
      {
        if ( v18 == 2 )
        {
          if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
            v19 = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
          else
            v19 = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
          if ( v19 )
            return TcpEnumerateBoundEndpoints(v14, v15, v17, v12, v13, v7, (__int64)v8);
          else
            return TcpEnumerateBoundEndpoints_scrap(v14, v15, v12, v7, (__int64)v8);
        }
        else
        {
          v20 = *v8;
          while ( 1 )
          {
            v21 = PartitionCount;
            *v8 = v20;
            v22 = (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0
                ? Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1
                : Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
            result = v22
                   ? TcpEnumerateConnections(23, v14, v15, v32, v12, v13, v7, (__int64)v8)
                   : TcpEnumerateConnections_scrap(23, v14, v15, v12, v7, (__int64)v8);
            if ( (int)result < 0 )
              break;
            v23 = (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0
                ? Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1
                : Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
            result = v23
                   ? TcpEnumerateConnections(2, v14, v15, v32, v12, v13, v7, (__int64)v8)
                   : TcpEnumerateConnections_scrap(2, v14, v15, v12, v7, (__int64)v8);
            if ( (int)result < 0 )
              break;
            if ( v21 == PartitionCount )
            {
              if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
                v24 = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
              else
                v24 = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
              v25 = v15;
              v26 = v14;
              if ( v24 )
                return TcpEnumerateListeners(v14, v15, v32, v12, v13, v7, (__int64)v8);
              return TcpEnumerateListeners_scrap(v26, v25, v12, v7, (__int64)v8);
            }
          }
        }
      }
      else
      {
        if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
          v27 = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
        else
          v27 = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
        v25 = v15;
        v26 = v14;
        if ( v27 )
          return TcpEnumerateListeners(v14, v15, v17, v12, v13, v7, (__int64)v8);
        else
          return TcpEnumerateListeners_scrap(v26, v25, v12, v7, (__int64)v8);
      }
    }
    else
    {
      v28 = *v8;
      do
      {
        v29 = PartitionCount;
        *v8 = v28;
        if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
          v30 = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
        else
          v30 = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
        if ( v30 )
          result = TcpEnumerateConnections(23, v14, v15, v32, v12, v13, v7, (__int64)v8);
        else
          result = TcpEnumerateConnections_scrap(23, v14, v15, v12, v7, (__int64)v8);
        if ( (int)result < 0 )
          break;
        v31 = (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0
            ? Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1
            : Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
        result = v31
               ? TcpEnumerateConnections(2, v14, v15, v32, v12, v13, v7, (__int64)v8)
               : TcpEnumerateConnections_scrap(2, v14, v15, v12, v7, (__int64)v8);
      }
      while ( (int)result >= 0 && v29 != PartitionCount );
    }
  }
  else
  {
    if ( a2 )
    {
      v9 = a2 - 1;
      if ( v9 )
      {
        if ( v9 == 2 )
        {
          *v8 = TcpBoundEndpointCount;
        }
        else
        {
          v10 = TcpCountConnectionsForFamily(23LL);
          *v8 = v10 + TcpListenerCount + TcpCountConnectionsForFamily(2LL);
        }
      }
      else
      {
        *v8 = TcpListenerCount;
      }
    }
    else
    {
      v11 = TcpCountConnectionsForFamily(23LL);
      *v8 = TcpCountConnectionsForFamily(2LL) + v11;
    }
    return 0LL;
  }
  return result;
}
