/*
 * XREFs of TcpipEtwCallback @ 0x140141884
 * Callers:
 *     McGenControlCallbackV2 @ 0x14011CB90 (McGenControlCallbackV2.c)
 * Callees:
 *     IppProtocolRouteRundown @ 0x1400DE274 (IppProtocolRouteRundown.c)
 *     FlpInterfaceRundown @ 0x1400FFE98 (FlpInterfaceRundown.c)
 *     IppProtocolNeighborRundown @ 0x140109048 (IppProtocolNeighborRundown.c)
 *     TcpConnectionRundown @ 0x14010CF68 (TcpConnectionRundown.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x140126730 (McTemplateK0d_EtwWriteTransfer.c)
 *     IppInterfaceRundown @ 0x1401273FC (IppInterfaceRundown.c)
 *     TcpipPowerQueryPowerPolicy @ 0x140131DB0 (TcpipPowerQueryPowerPolicy.c)
 *     CleanupFilterData @ 0x140143DF4 (CleanupFilterData.c)
 *     McTemplateK0dd_EtwWriteTransfer @ 0x140143EC8 (McTemplateK0dd_EtwWriteTransfer.c)
 *     PrepareAndStoreFilterData @ 0x140143FB0 (PrepareAndStoreFilterData.c)
 *     TcpAfRundown @ 0x1401481DC (TcpAfRundown.c)
 *     TcpOlmInterfaceRundown @ 0x14014D3A4 (TcpOlmInterfaceRundown.c)
 *     RssRundown @ 0x1402862F0 (RssRundown.c)
 */

__int64 __fastcall TcpipEtwCallback(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, REGHANDLE *a7)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int PowerPolicy; // eax

  if ( a2 )
  {
    if ( (unsigned int)(a2 - 1) <= 1 && a7 == MICROSOFT_TCPIP_PROVIDER_Context )
    {
      if ( !_InterlockedExchange(&FilterLockInitialized, 1) )
      {
        KeInitializeSpinLock(&FilterLock);
        dword_140233888 = 0;
      }
      if ( a6 )
        PrepareAndStoreFilterData();
      else
        CleanupFilterData();
      TcpAfRundown();
      TcpConnectionRundown();
      TcpOlmInterfaceRundown();
      IppInterfaceRundown();
      FlpInterfaceRundown();
      if ( IpModuleStatus == 127 )
      {
        if ( (_BYTE)Ipv4Global )
          IppProtocolRouteRundown((__int64)&Ipv4Global);
        if ( (_BYTE)Ipv6Global )
          IppProtocolRouteRundown((__int64)&Ipv6Global);
        if ( IpModuleStatus == 127 )
        {
          if ( (_BYTE)Ipv4Global )
            IppProtocolNeighborRundown((__int64)&Ipv4Global);
          if ( (_BYTE)Ipv6Global )
            IppProtocolNeighborRundown((__int64)&Ipv6Global);
        }
      }
      RssRundown();
      if ( byte_1402339C1 < 0 )
        McTemplateK0dd_EtwWriteTransfer(v8, v7, v9, (unsigned int)TcpipGlobalRscDisabledMask, UroDisabledMask);
      if ( (byte_1402339D0 & 4) != 0 )
        McTemplateK0d_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &SEND_OFFLOAD_GLOBAL_STATE,
          &MICROSOFT_TCPIP_PROVIDER,
          TcpipUsoDisabledMask);
      if ( (byte_1402339C3 & 0x10) != 0 )
      {
        PowerPolicy = TcpipPowerQueryPowerPolicy();
        McTemplateK0d_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_GLOBAL_POWER_POLICY_RUNDOWN,
          &MICROSOFT_TCPIP_PROVIDER,
          PowerPolicy);
      }
    }
  }
  else
  {
    CleanupFilterData();
  }
  return 0LL;
}
