/*
 * XREFs of ?ndisMInvokeInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_INIT_PARAMETERS@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?AzTelemetryWriteMiniportInitialize@@YAXPEBU_NDIS_MINIPORT_BLOCK@@HAEBVKStopwatch@@@Z
 *     ?NdisTraceLoggingDeviceInitialized@@YAXPEAU_NDIS_MINIPORT_BLOCK@@AEBVKStopwatch@@W4_NDIS_TRACEFORMAT_FAILURE_REASON@@H@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisMInvokeInitialize(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_MINIPORT_INIT_PARAMETERS *a2)
{
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rsi
  unsigned int v5; // edi
  char v7[4]; // [rsp+38h] [rbp-30h]
  LARGE_INTEGER PerformanceFrequency[2]; // [rsp+40h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp-18h]

  DriverHandle = a1->DriverHandle;
  *(_OWORD *)&PerformanceFrequency[0].LowPart = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xE2u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1,
      DriverHandle);
  }
  PerformanceFrequency[0] = KeQueryPerformanceCounter(&PerformanceFrequency[1]);
  v5 = DriverHandle->MiniportDriverCharacteristics.InitializeHandlerEx(a1, DriverHandle->MiniportDriverContext, a2);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  AzTelemetryWriteMiniportInitialize(a1, v5, (const struct KStopwatch *)PerformanceFrequency);
  NdisTraceLoggingDeviceInitialized((__int64)a1, (__int64)PerformanceFrequency, v5 != 0 ? 0xB : 0, v5);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = v5;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xE3u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1,
      DriverHandle,
      *(_DWORD *)v7);
  }
  return v5;
}
