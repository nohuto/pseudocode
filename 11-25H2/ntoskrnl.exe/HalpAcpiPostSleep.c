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
  __int64 v4; // r8
  __int64 v5; // rcx
  unsigned __int8 v7[4]; // [rsp+30h] [rbp-50h] BYREF
  _WORD v8[2]; // [rsp+34h] [rbp-4Ch] BYREF
  int v9; // [rsp+38h] [rbp-48h] BYREF
  int v10; // [rsp+3Ch] [rbp-44h] BYREF
  int v11; // [rsp+40h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  int *v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-20h]
  int *v15; // [rsp+68h] [rbp-18h]
  __int64 v16; // [rsp+70h] [rbp-10h]

  v10 = 0;
  v11 = 0;
  v9 = 0;
  *(_WORD *)v7 = 0;
  v8[0] = 0;
  if ( (HalpPlatformFlags & 1) != 0 )
  {
    HalpCheckFixedWakeSources();
    if ( (int)HalpAcpiPmRegisterAvailable(0) >= 0 )
    {
      HalpAcpiPmRegisterRead(0, (unsigned __int8)byte_140FC1E98 >> 1, v8, 2u, 0LL);
      v2 = v8[0];
      *(_WORD *)v7 = v8[0];
      if ( (int)HalpAcpiPmRegisterAvailable(3) >= 0 )
      {
        HalpAcpiPmRegisterRead(3, (unsigned __int8)byte_140FC1E98 >> 1, v8, 2u, 0LL);
        v2 = *(_WORD *)v7 | v8[0];
      }
      *(_WORD *)v7 = v2 & 0xFBFF;
      HalpAcpiPmRegisterWrite(0, (unsigned __int8)byte_140FC1E98 >> 1, v7, 2u, 0LL);
      if ( (int)HalpAcpiPmRegisterAvailable(3) >= 0 )
      {
        HalpAcpiPmRegisterWrite(3, (unsigned __int8)byte_140FC1E98 >> 1, v7, 2u, 0LL);
      }
    }
  }
  HalpCheckLowMemoryPostSleep(&v10, &v11, &v9);
  if ( (HalpPlatformFlags & 4) != 0 )
  {
    HalpSetClockAfterSleep();
  }
  HalpTimerRestorePerformanceCounter();
  HalpTimerSwitchStallSource(0);
  HIBYTE(HalpWakeupState) = 0;
  *(_DWORD *)HalpWakeVector = 0;
  HalpInterruptReinitialize(a1, v3, v4);
  if ( !HalpResumeFromHibernate )
  {
    guard_dispatch_icall_no_overrides(((a1 >> 8) & 0xF) + 1);
    if ( HalpHvCpuManager )
    {
      HalpHvNotifyDebugDeviceAvailable();
    }
  }
  if ( v9
    && HalpDiagnosticEventsRegistered
    && EtwEventEnabled(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_FIRMWARE_SLEEP_CORRUPTION) )
  {
    UserData.Ptr = (ULONGLONG)&v9;
    *(_QWORD *)&UserData.Size = 4LL;
    v13 = &v10;
    v14 = 4LL;
    v15 = &v11;
    v16 = 4LL;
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
  v5 = PmAcpiDispatchTable;
  LOBYTE(v5) = 1;
  guard_dispatch_icall_no_overrides(v5);
  HalpRestoreNvsArea();
  HalpResetSBF();
  return 1;
}
