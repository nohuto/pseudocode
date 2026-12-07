/*
 * XREFs of IppStartNsip
 * Callers:
 *     Ipv6pStartNsip
 * Callees:
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     WPP_SF_sd
 */

NTSTATUS __fastcall IppStartNsip(__int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v3; // rcx
  NTSTATUS result; // eax
  NTSTATUS v5; // edi
  NTSTATUS v6; // [rsp+20h] [rbp-18h]

  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 19520) + 8LL);
    *(_BYTE *)(v3 + 640) |= 2u;
    *(_BYTE *)(v3 + 744) |= 2u;
  }
  result = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 19440), (PVOID)(a1 + 19440), (PHANDLE)(a1 + 19512));
  v5 = result;
  if ( result >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 8u);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v6 = result;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x26u,
        (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
        *(const char **)(a1 + 8),
        v6);
    }
    return v5;
  }
  return result;
}
