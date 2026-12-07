/*
 * XREFs of WPP_RECORDER_SF_qqss
 * Callers:
 *     ACPIBusAndFilterIrpEject
 *     ACPIBusAndFilterIrpQueryRemovalRelations
 *     ACPIBusIrpQueryResources
 *     ACPIDetectDuplicateHID
 *     ACPIDeviceCancelWaitWakeIrp
 *     ACPIDevicePowerProcessPhase0DeviceSubPhase2
 *     ACPIDevicePowerProcessPhase0SystemSubPhase1
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase4
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase3
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase5
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase6
 *     ACPIDevicePowerProcessPhase5SystemSubPhase1
 *     ACPIDevicePowerProcessPhase5SystemSubPhase2
 *     ACPIDevicePowerProcessPhase5SystemSubPhase3
 *     ACPIDevicePowerProcessPhase5SystemSubPhase4
 *     ACPIDevicePowerProcessPhase5SystemSubPhase5
 *     ACPIDevicePowerProcessPhase5SystemSubPhase6
 *     ACPIDockIrpEject
 *     ACPIDockIrpQueryCapabilities
 *     ACPIDockIrpQueryEjectRelations
 *     ACPIDockIrpQueryID
 *     ACPIDockIrpQueryPower
 *     ACPIDockIrpStartDevice
 *     ACPIFanCancelRequest
 *     ACPIFanDeviceControl
 *     ACPIMatchKernelPorts
 *     ACPIQueryGedDeviceInterface
 *     ACPIRootIrpStartDevice
 *     ACPIThermalStartDevice
 *     ACPIWakeWaitIrp
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qqss(
        void *a1,
        UCHAR a2,
        ULONG a3,
        USHORT MessageNumber,
        GUID *MessageGuid,
        char a6,
        char a7,
        const char *a8,
        const char *a9)
{
  __int64 v9; // rdi
  const char *v10; // rbx
  const char *v11; // rsi
  unsigned __int64 v13; // r14
  __int64 v15; // rbp
  ULONG v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // zf
  __int64 v21; // rax
  __int64 v22; // rax
  const char *v23; // rcx
  USHORT v25; // [rsp+C8h] [rbp+20h]

  v25 = MessageNumber;
  v9 = -1LL;
  v10 = a9;
  v11 = a8;
  v13 = (unsigned __int64)a3 >> 16;
  v15 = 5LL;
  v16 = WPP_GLOBAL_Control[v13].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v16, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v13].Level >= a2 )
  {
    if ( a9 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a9[v21] );
    }
    if ( a8 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a8[v22] );
    }
    v23 = a8;
    if ( !a8 )
    {
      v23 = "NULL";
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v13].Logger, 43LL, MessageGuid, MessageNumber, &a6, 8LL, &a7, 8LL, v23);
    MessageNumber = v25;
  }
  if ( v10 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v10[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  v19 = v11 == 0LL;
  if ( v11 )
  {
    do
    {
      ++v9;
    }
    while ( v11[v9] );
    v15 = v9 + 1;
    v19 = v11 == 0LL;
  }
  if ( v19 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(a1, a2, a3, MessageGuid, MessageNumber, &a6, 8LL, &a7, 8LL, v11, v15, v10, v18, 0LL);
}
