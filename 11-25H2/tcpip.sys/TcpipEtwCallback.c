/*
 * XREFs of TcpipEtwCallback
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     CleanupFilterData
 *     FlpInterfaceRundown
 *     IppInterfaceRundown
 *     IppProtocolNeighborRundown
 *     IppProtocolRouteRundown
 *     McTemplateK0d_EtwWriteTransfer
 *     McTemplateK0dd_EtwWriteTransfer
 *     PrepareAndStoreFilterData
 *     RssRundown
 *     TcpAfRundown
 *     TcpConnectionRundown
 *     TcpipPowerQueryPowerPolicy
 *     TcpOlmInterfaceRundown
 */

__int64 __fastcall TcpipEtwCallback(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, __int64 *a6, REGHANDLE *a7)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int PowerPolicy; // eax
  __int64 v12; // [rsp+20h] [rbp-18h]

  if ( a2 )
  {
    if ( (unsigned int)(a2 - 1) <= 1 && a7 == MICROSOFT_TCPIP_PROVIDER_Context )
    {
      if ( !_InterlockedExchange(&FilterLockInitialized, 1) )
      {
        KeInitializeSpinLock(&FilterLock);
        dword_140233768 = 0;
      }
      if ( a6 )
      {
        PrepareAndStoreFilterData(a6);
      }
      else
      {
        CleanupFilterData();
      }
      TcpAfRundown();
      TcpConnectionRundown();
      TcpOlmInterfaceRundown();
      IppInterfaceRundown();
      FlpInterfaceRundown();
      if ( IpModuleStatus == 127 )
      {
        if ( (_BYTE)Ipv4Global )
        {
          IppProtocolRouteRundown((__int64)&Ipv4Global);
        }
        if ( (_BYTE)Ipv6Global )
        {
          IppProtocolRouteRundown((__int64)&Ipv6Global);
        }
        if ( IpModuleStatus == 127 )
        {
          if ( (_BYTE)Ipv4Global )
          {
            IppProtocolNeighborRundown((__int64)&Ipv4Global);
          }
          if ( (_BYTE)Ipv6Global )
          {
            IppProtocolNeighborRundown((__int64)&Ipv6Global);
          }
        }
      }
      RssRundown();
      if ( unk_1402338A1 < 0 )
      {
        LODWORD(v12) = UroDisabledMask;
        McTemplateK0dd_EtwWriteTransfer(v8, v7, v9, TcpipGlobalRscDisabledMask, v12);
      }
      if ( (unk_1402338B0 & 4) != 0 )
      {
        McTemplateK0d_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &SEND_OFFLOAD_GLOBAL_STATE,
          &MICROSOFT_TCPIP_PROVIDER,
          TcpipUsoDisabledMask);
      }
      if ( (unk_1402338A3 & 0x10) != 0 )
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
