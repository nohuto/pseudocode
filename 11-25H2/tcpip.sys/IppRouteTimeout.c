/*
 * XREFs of IppRouteTimeout
 * Callers:
 *     IppRouteSetTimeout
 * Callees:
 *     Feature_1361984824__private_IsEnabledDeviceUsageNoInline
 *     IppDeleteUnicastRoute
 *     IppInvalidateDestinationCache
 *     IppIsInterfaceAoacDormant
 *     IppLogStandbyTransitionAdjustment
 *     IppRefreshRouteLifetimes
 *     IppStartRouterDiscovery
 *     IppStartUnicastRouteTimer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     TcpipPowerQueryPowerPolicy
 *     TtInitializeTimer
 */

void __fastcall IppRouteTimeout(__int64 a1, __int64 a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  int PowerPolicy; // esi
  unsigned __int64 v6; // r8
  char v7; // dl
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8

  IppRefreshRouteLifetimes(a2);
  if ( (Feature_1361984824__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_1361984824__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_1361984824__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !IsEnabledDeviceUsageNoInline )
  {
    TtInitializeTimer(a2 + 80);
  }
  if ( *(_DWORD *)(a2 + 116) )
  {
    goto LABEL_30;
  }
  PowerPolicy = TcpipPowerQueryPowerPolicy();
  if ( PowerPolicy != 1 || TcpipPowerEnteredLowPowerState || IppIsInterfaceAoacDormant(*(_QWORD *)(a2 + 56)) )
  {
    if ( *(_DWORD *)(a2 + 48) == 3 )
    {
      *(_DWORD *)(a2 + 116) += 7200;
      *(_DWORD *)(a2 + 112) += 7200;
      v8 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v9 = *(_QWORD *)(a2 + 56);
      *(_DWORD *)(a2 + 120) = *(_DWORD *)(a2 + 112)
                            + ((v8 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v8) >> 1)) >> 8);
      *(_BYTE *)(v9 + 396) |= 8u;
      if ( (unk_1402338A2 & 4) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_GLOBAL_POWER_POLICY_REQUEST_RS,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL),
          1,
          PowerPolicy);
      }
    }
  }
  else if ( (TcpipPowerEnteredStandbySystemTickCount || TcpipPowerEnteredLowPowerStateSystemTickCount)
         && *(_DWORD *)(a2 + 48) == 3 )
  {
    if ( *(_DWORD *)(a2 + 120) )
    {
      v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      if ( (unsigned int)v6 > *(_DWORD *)(a2 + 120) )
      {
        v7 = TcpipPowerEnteredStandbySystemTickCount;
        *(_DWORD *)(a2 + 112) = 8;
        IppLogStandbyTransitionAdjustment(a2, v7, v6);
        *(_DWORD *)(a2 + 120) = 0;
      }
    }
  }
  if ( *(_DWORD *)(a2 + 112) )
  {
    if ( *(_DWORD *)(a2 + 48) == 3 && PowerPolicy == 1 && !TcpipPowerEnteredLowPowerState )
    {
      if ( IppIsInterfaceAoacDormant(*(_QWORD *)(a2 + 56)) )
      {
        *(_BYTE *)(*(_QWORD *)(a2 + 56) + 396LL) |= 8u;
        if ( (unk_1402338A2 & 4) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_GLOBAL_POWER_POLICY_REQUEST_RS,
            &MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL),
            1,
            1);
        }
      }
      else if ( TcpipPowerEnteredStandbySystemTickCount || TcpipPowerEnteredLowPowerStateSystemTickCount )
      {
        v10 = *(_QWORD *)(a2 + 56);
        if ( (*(_BYTE *)(v10 + 393) & 8) != 0 )
        {
          if ( (unk_1402338A2 & 4) != 0 )
          {
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_GLOBAL_POWER_POLICY_SEND_RS,
              &MICROSOFT_TCPIP_PROVIDER,
              *(_DWORD *)(v10 + 8),
              1,
              1);
          }
          IppStartRouterDiscovery(*(_QWORD *)(a2 + 56));
        }
      }
    }
LABEL_30:
    IppStartUnicastRouteTimer(a1, a2);
    return;
  }
  IppDeleteUnicastRoute(a1, a2, 1);
  IppInvalidateDestinationCache(a1, v11, v12);
}
