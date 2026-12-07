/*
 * XREFs of ACPIDeviceCompleteGenericPhase
 * Callers:
 *     ACPIDeviceCompleteInterpreterRequest
 *     ACPIDevicePowerProcessPhase0DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase0DeviceSubPhase2
 *     ACPIDevicePowerProcessPhase0SystemSubPhase1
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase2
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase3
 *     ACPIDevicePowerProcessPhase2SystemSubPhase1
 *     ACPIDevicePowerProcessPhase2SystemSubPhase2
 *     ACPIDevicePowerProcessPhase2SystemSubPhase3
 *     ACPIDevicePowerProcessPhase2SystemSubPhase4
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase2
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase3
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase4
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase5
 *     ACPIDevicePowerProcessPhase5SystemSubPhase1
 *     ACPIDevicePowerProcessPhase5SystemSubPhase2
 *     ACPIDevicePowerProcessPhase5SystemSubPhase3
 *     ACPIDevicePowerProcessPhase5SystemSubPhase4
 *     ACPIDevicePowerProcessPhase5SystemSubPhase5
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase1
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase2
 *     ACPIWakeRestoreEnablesCompletion
 * Callees:
 *     ACPIDeviceCompleteCommon
 *     WPP_RECORDER_SF_Lqss
 */

void __fastcall ACPIDeviceCompleteGenericPhase(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rax
  __int64 v6; // r10
  const char *v7; // rdx
  const char *v8; // r8
  __int64 v10; // rcx
  KIRQL v11; // bl
  int v12; // edx

  v4 = *(_QWORD **)(a4 + 40);
  LOBYTE(v6) = 0;
  v7 = byte_140073290;
  v8 = byte_140073290;
  if ( v4 )
  {
    v10 = v4[1];
    v6 = *(_QWORD *)(a4 + 40);
    if ( (v10 & 0x200000000000LL) != 0 )
    {
      v7 = (const char *)v4[76];
      if ( (v10 & 0x400000000000LL) != 0 )
      {
        v8 = (const char *)v4[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0xEu,
      (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a2,
      v6,
      v7,
      v8);
  }
  *(_DWORD *)(a4 + 56) &= 0xEEFFFFFF;
  if ( a2 < 0 )
  {
    *(_DWORD *)(a4 + 256) = a2;
    ACPIDeviceCompleteCommon((volatile signed __int32 *)(a4 + 208), 2);
  }
  else
  {
    _InterlockedCompareExchange((volatile signed __int32 *)(a4 + 208), *(_DWORD *)(a4 + 212), 1);
    v11 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerQueueLock);
    v12 = AcpiPowerDpcFlags | 2;
    AcpiPowerDpcFlags = v12;
    if ( (v12 & 1) == 0 )
    {
      AcpiPowerDpcFlags = v12 | 1;
      KeInsertQueueDpc(&AcpiPowerDpc, 0LL, 0LL);
    }
    KeReleaseSpinLock(&AcpiPowerQueueLock, v11);
  }
}
