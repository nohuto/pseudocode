/*
 * XREFs of WPP_RECORDER_SF_qdqss
 * Callers:
 *     ACPIBuildRegRequest
 *     ACPIBusIrpSetSystemPower
 *     ACPIDeviceInternalDelayedDeviceRequest
 *     ACPIDeviceInternalDeviceRequest
 *     ACPIDeviceIrpDeviceFilterRequest
 *     ACPIDeviceIrpDeviceRequest
 *     ACPIDeviceIrpSystemRequest
 *     ACPIDeviceIrpWaitWakeRequest
 *     ACPIDeviceIrpWarmEjectRequest
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase2
 *     ACPIDockIrpSetSystemPower
 *     ACPIRootIrpSetPower
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qdqss(
        PVOID AutoLogContext,
        __int64 a2,
        ULONG a3,
        USHORT a4,
        LPGUID MessageGuid,
        char a6,
        char a7,
        char a8,
        const char *a9,
        const char *a10)
{
  __int64 v10; // rdi
  const char *v11; // rbx
  const char *v13; // rsi
  __int64 v15; // rbp
  unsigned __int64 v16; // r11
  ULONG v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rax
  bool v21; // zf
  __int64 v23; // rax
  __int64 v24; // rax

  v10 = -1LL;
  v11 = a10;
  v13 = a9;
  v15 = 5LL;
  v16 = (unsigned __int64)a3 >> 16;
  v18 = WPP_GLOBAL_Control[v16].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v18, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v16].Level >= 4u )
  {
    if ( a10 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a10[v23] );
    }
    if ( a9 )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( a9[v24] );
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v16].Logger, 43LL, MessageGuid, a4, &a6, 8LL, &a7, 4LL, &a8);
  }
  if ( v11 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v11[v19] );
    v20 = v19 + 1;
  }
  else
  {
    v20 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  v21 = v13 == 0LL;
  if ( v13 )
  {
    do
    {
      ++v10;
    }
    while ( v13[v10] );
    v15 = v10 + 1;
    v21 = v13 == 0LL;
  }
  if ( v21 )
  {
    v13 = "NULL";
  }
  return WppAutoLogTrace(AutoLogContext, 4u, a3, MessageGuid, a4, &a6, 8LL, &a7, 4LL, &a8, 8LL, v13, v15, v11, v20, 0LL);
}
