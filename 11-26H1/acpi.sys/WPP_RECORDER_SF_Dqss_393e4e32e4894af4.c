/*
 * XREFs of WPP_RECORDER_SF_Dqss
 * Callers:
 *     ACPIBuildProcessorExtension
 *     ACPIBuildProcessSpecialSynchronizationList
 *     ACPIBuildProcessThermalZoneCheckType
 *     ACPIBuildThermalZoneExtension
 *     ACPICMLidPowerStateCallBack
 *     ACPIFanEvent
 *     ACPIFanFSTCallback
 *     ACPIFanPowerCallback
 *     ACPIFanPrepareImpactZoneSupport
 *     ACPIFanSetTripPoints
 *     ACPIFanWorker
 *     ACPIInitDeleteDeviceExtension
 *     ACPIInitDosDeviceName
 *     ACPIInternalEvaluateOST
 *     ACPIInternalRegisterPowerCallBack
 *     ACPIProcessorGetInitialApicId
 *     ACPIProcessorStartDeviceWorker
 *     ACPIRootEvent
 *     ACPISystemPowerUpdateDeviceCapabilities
 *     ACPIWakeRemoveDevicesAndUpdate
 *     PciConfigSpaceHandlerWorker
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_Dqss(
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
  const char *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  bool v22; // zf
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
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a9[v17] );
    }
    if ( a8 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a8[v18] );
    }
    v19 = a8;
    if ( !a8 )
    {
      v19 = "NULL";
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v13].Logger, 43LL, MessageGuid, MessageNumber, &a6, 4LL, &a7, 8LL, v19);
    MessageNumber = v25;
  }
  if ( v10 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( v10[v20] );
    v21 = v20 + 1;
  }
  else
  {
    v21 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  v22 = v11 == 0LL;
  if ( v11 )
  {
    do
    {
      ++v9;
    }
    while ( v11[v9] );
    v15 = v9 + 1;
    v22 = v11 == 0LL;
  }
  if ( v22 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(a1, a2, a3, MessageGuid, MessageNumber, &a6, 4LL, &a7, 8LL, v11, v15, v10, v21, 0LL);
}
