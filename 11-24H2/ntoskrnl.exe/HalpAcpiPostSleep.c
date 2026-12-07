/*
 * XREFs of HalpAcpiPostSleep
 * Callers:
 *     HaliAcpiSleep
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwWrite
 *     HalpAcpiPmRegisterAvailable
 *     HalpAcpiPmRegisterRead
 *     HalpAcpiPmRegisterWrite
 *     HalpCheckFixedWakeSources
 *     HalpCheckLowMemoryPostSleep
 *     HalpHvNotifyDebugDeviceAvailable
 *     HalpInterruptReinitialize
 *     HalpPiix4Detect
 *     HalpResetSBF
 *     HalpRestoreDmaControllerState
 *     HalpRestoreNvsArea
 *     HalpSetClockAfterSleep
 *     HalpTimerEnableHypervisorTimer
 *     HalpTimerInitializeVpptClockTimer
 *     HalpTimerRestorePerformanceCounter
 *     HalpTimerSwitchStallSource
 */

char __fastcall HalpAcpiPostSleep(unsigned int a1)
{
  __int16 v2; // di
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  unsigned __int8 v9[4]; // [rsp+30h] [rbp-50h] BYREF
  _WORD v10[2]; // [rsp+34h] [rbp-4Ch] BYREF
  int v11; // [rsp+38h] [rbp-48h] BYREF
  int v12; // [rsp+3Ch] [rbp-44h] BYREF
  int v13; // [rsp+40h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  int *v15; // [rsp+58h] [rbp-28h]
  __int64 v16; // [rsp+60h] [rbp-20h]
  int *v17; // [rsp+68h] [rbp-18h]
  __int64 v18; // [rsp+70h] [rbp-10h]

  v12 = 0;
  v13 = 0;
  v11 = 0;
  *(_WORD *)v9 = 0;
  v10[0] = 0;
  if ( (HalpPlatformFlags & 1) != 0 )
  {
    HalpCheckFixedWakeSources();
    if ( (int)HalpAcpiPmRegisterAvailable(0) >= 0 )
    {
      HalpAcpiPmRegisterRead(0, (unsigned __int8)byte_140FC1E78 >> 1, v10, 2u, 0LL);
      v2 = v10[0];
      *(_WORD *)v9 = v10[0];
      if ( (int)HalpAcpiPmRegisterAvailable(3) >= 0 )
      {
        HalpAcpiPmRegisterRead(3, (unsigned __int8)byte_140FC1E78 >> 1, v10, 2u, 0LL);
        v2 = *(_WORD *)v9 | v10[0];
      }
      *(_WORD *)v9 = v2 & 0xFBFF;
      HalpAcpiPmRegisterWrite(0, (unsigned __int8)byte_140FC1E78 >> 1, v9, 2u, 0LL);
      if ( (int)HalpAcpiPmRegisterAvailable(3) >= 0 )
      {
        HalpAcpiPmRegisterWrite(3, (unsigned __int8)byte_140FC1E78 >> 1, v9, 2u, 0LL);
      }
    }
  }
  HalpCheckLowMemoryPostSleep(&v12, &v13, &v11);
  if ( (HalpPlatformFlags & 4) != 0 )
  {
    HalpSetClockAfterSleep(v4, v3, v5, v6);
  }
  HalpTimerRestorePerformanceCounter();
  HalpTimerSwitchStallSource(0);
  HIBYTE(HalpWakeupState) = 0;
  *(_DWORD *)HalpWakeVector = 0;
  HalpInterruptReinitialize(a1);
  if ( !HalpResumeFromHibernate )
  {
    guard_dispatch_icall_no_overrides(((a1 >> 8) & 0xF) + 1);
    if ( HalpHvCpuManager )
    {
      HalpHvNotifyDebugDeviceAvailable();
    }
  }
  if ( v11
    && HalpDiagnosticEventsRegistered
    && EtwEventEnabled(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_FIRMWARE_SLEEP_CORRUPTION) )
  {
    UserData.Ptr = (ULONGLONG)&v11;
    *(_QWORD *)&UserData.Size = 4LL;
    v15 = &v12;
    v16 = 4LL;
    v17 = &v13;
    v18 = 4LL;
    EtwWrite(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_FIRMWARE_SLEEP_CORRUPTION, 0LL, 3u, &UserData);
  }
  if ( (HalpSleepContext & 0x4000) != 0 )
  {
    if ( KdComPortInUse )
    {
      KdInitialize(4LL, 0LL, 0LL);
    }
    HalpRestoreDmaControllerState();
  }
  HalpTimerInitializeVpptClockTimer();
  HalpTimerEnableHypervisorTimer();
  HalpPiix4Detect(0);
  if ( !HalpResumeFromHibernate )
  {
    guard_dispatch_icall_no_overrides(((a1 >> 8) & 0xF) + 1);
  }
  v7 = PmAcpiDispatchTable;
  LOBYTE(v7) = 1;
  guard_dispatch_icall_no_overrides(v7);
  HalpRestoreNvsArea();
  HalpResetSBF();
  return 1;
}
