/*
 * XREFs of WPP_RECORDER_SF_qLqss
 * Callers:
 *     ACPIBusIrpQueryBusRelations
 *     ACPIBusIrpQueryResourceRequirements
 *     ACPIBusIrpQueryResources
 *     ACPIBusIrpQueryTargetRelation
 *     ACPICMButtonSetPower
 *     ACPIDeviceCompleteRequest
 *     ACPIDeviceIrpCompleteRequest
 *     ACPIDeviceIrpDelayedDeviceOffRequest
 *     ACPIDeviceIrpDelayedDeviceOnRequest
 *     ACPIDeviceIrpForwardRequest
 *     ACPIDeviceIrpWaitWakeRequestPending
 *     ACPIDevicePowerProcessPhase0DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase2
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase3
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase4
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase1
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase2
 *     ACPIDockIrpQueryEjectRelations
 *     ACPIDockIrpStartDevice
 *     ACPIFilterIrpFilterResourceRequirements
 *     ACPIFilterIrpQueryResourceRequirements
 *     ACPIRootIrpQueryPower
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qLqss(
        void *a1,
        UCHAR a2,
        ULONG a3,
        USHORT MessageNumber,
        GUID *MessageGuid,
        char a6,
        char a7,
        char a8,
        const char *a9,
        const char *a10)
{
  __int64 v10; // rdi
  const char *v11; // rbx
  const char *v12; // rsi
  __int64 v14; // rbp
  unsigned __int64 v15; // r14
  ULONG v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rax
  bool v20; // zf
  __int64 v22; // rax
  __int64 v23; // rax
  USHORT v25; // [rsp+D8h] [rbp+20h]

  v25 = MessageNumber;
  v10 = -1LL;
  v11 = a10;
  v12 = a9;
  v14 = 5LL;
  v15 = (unsigned __int64)a3 >> 16;
  v17 = WPP_GLOBAL_Control[v15].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v17, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v15].Level >= a2 )
  {
    if ( a10 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a10[v22] );
    }
    if ( a9 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a9[v23] );
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v15].Logger, 43LL, MessageGuid, MessageNumber, &a6, 8LL, &a7, 4LL, &a8);
    MessageNumber = v25;
  }
  if ( v11 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v11[v18] );
    v19 = v18 + 1;
  }
  else
  {
    v19 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  v20 = v12 == 0LL;
  if ( v12 )
  {
    do
    {
      ++v10;
    }
    while ( v12[v10] );
    v14 = v10 + 1;
    v20 = v12 == 0LL;
  }
  if ( v20 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(a1, a2, a3, MessageGuid, MessageNumber, &a6, 8LL, &a7, 4LL, &a8, 8LL, v12, v14, v11, v19, 0LL);
}
