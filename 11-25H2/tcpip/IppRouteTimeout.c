/*
 * XREFs of IppRouteTimeout @ 0x140180B68
 * Callers:
 *     IppRouteSetTimeout @ 0x140045AB4 (IppRouteSetTimeout.c)
 * Callees:
 *     TtInitializeTimer @ 0x1400475E0 (TtInitializeTimer.c)
 *     IppRefreshRouteLifetimes @ 0x14007AEB0 (IppRefreshRouteLifetimes.c)
 *     IppStartRouterDiscovery @ 0x140098F10 (IppStartRouterDiscovery.c)
 *     IppStartUnicastRouteTimer @ 0x14009E964 (IppStartUnicastRouteTimer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D2FC4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppInvalidateDestinationCache @ 0x1400D50E8 (IppInvalidateDestinationCache.c)
 *     IppIsInterfaceAoacDormant @ 0x140112E8C (IppIsInterfaceAoacDormant.c)
 *     IppLogStandbyTransitionAdjustment @ 0x14012A69C (IppLogStandbyTransitionAdjustment.c)
 *     TcpipPowerQueryPowerPolicy @ 0x140131F40 (TcpipPowerQueryPowerPolicy.c)
 *     IppDeleteUnicastRoute @ 0x14013E5EC (IppDeleteUnicastRoute.c)
 *     Feature_1361984824__private_IsEnabledDeviceUsageNoInline @ 0x140180AC0 (Feature_1361984824__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall IppRouteTimeout(__int64 a1, __int64 a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int128 v5; // rax
  int PowerPolicy; // esi
  unsigned __int64 v7; // r8
  char v8; // dl
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // r8d

  IppRefreshRouteLifetimes(a2);
  if ( (Feature_1361984824__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_1361984824__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_1361984824__private_IsEnabledDeviceUsageNoInline();
  if ( !IsEnabledDeviceUsageNoInline )
    TtInitializeTimer(a2 + 80);
  if ( *(_DWORD *)(a2 + 116) )
    goto LABEL_30;
  PowerPolicy = TcpipPowerQueryPowerPolicy();
  if ( PowerPolicy != 1
    || TcpipPowerEnteredLowPowerState
    || IppIsInterfaceAoacDormant(*(_QWORD *)(a2 + 56), *((__int64 *)&v5 + 1)) )
  {
    if ( *(_DWORD *)(a2 + 48) == 3 )
    {
      *(_DWORD *)(a2 + 116) += 7200;
      *(_DWORD *)(a2 + 112) += 7200;
      *((_QWORD *)&v5 + 1) = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_QWORD *)&v5 = *(_QWORD *)(a2 + 56);
      *(_DWORD *)(a2 + 120) = *(_DWORD *)(a2 + 112)
                            + ((*((_QWORD *)&v5 + 1)
                              + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *((_QWORD *)&v5 + 1)) >> 1)) >> 8);
      *(_BYTE *)(v5 + 396) |= 8u;
      if ( (byte_1402338A2 & 4) != 0 )
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_GLOBAL_POWER_POLICY_REQUEST_RS,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL),
          1,
          PowerPolicy);
    }
  }
  else if ( (TcpipPowerEnteredStandbySystemTickCount || TcpipPowerEnteredLowPowerStateSystemTickCount)
         && *(_DWORD *)(a2 + 48) == 3 )
  {
    if ( *(_DWORD *)(a2 + 120) )
    {
      v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( (unsigned int)v7 > *(_DWORD *)(a2 + 120) )
      {
        v8 = TcpipPowerEnteredStandbySystemTickCount;
        *(_DWORD *)(a2 + 112) = 8;
        IppLogStandbyTransitionAdjustment(a2, v8, v7);
        *(_DWORD *)(a2 + 120) = 0;
      }
    }
  }
  if ( *(_DWORD *)(a2 + 112) )
  {
    if ( *(_DWORD *)(a2 + 48) == 3 && PowerPolicy == 1 && !TcpipPowerEnteredLowPowerState )
    {
      if ( IppIsInterfaceAoacDormant(*(_QWORD *)(a2 + 56), *((__int64 *)&v5 + 1)) )
      {
        *(_BYTE *)(*(_QWORD *)(a2 + 56) + 396LL) |= 8u;
        if ( (byte_1402338A2 & 4) != 0 )
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_GLOBAL_POWER_POLICY_REQUEST_RS,
            &MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL),
            1,
            1);
      }
      else if ( TcpipPowerEnteredStandbySystemTickCount || TcpipPowerEnteredLowPowerStateSystemTickCount )
      {
        v9 = *(_QWORD *)(a2 + 56);
        if ( (*(_BYTE *)(v9 + 393) & 8) != 0 )
        {
          if ( (byte_1402338A2 & 4) != 0 )
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_GLOBAL_POWER_POLICY_SEND_RS,
              &MICROSOFT_TCPIP_PROVIDER,
              *(_DWORD *)(v9 + 8),
              1,
              1);
          IppStartRouterDiscovery(*(_QWORD *)(a2 + 56));
        }
      }
    }
LABEL_30:
    IppStartUnicastRouteTimer(a1, a2);
    return;
  }
  IppDeleteUnicastRoute(a1, a2, 1);
  IppInvalidateDestinationCache(a1, v10, v11);
}
