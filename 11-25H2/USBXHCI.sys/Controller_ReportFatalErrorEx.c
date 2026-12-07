/*
 * XREFs of Controller_ReportFatalErrorEx
 * Callers:
 *     Controller_InternalReset
 *     Controller_ReportFatalError
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     Controller_WdfEvtDevicePrepareHardware
 *     Endpoint_OnCancelSetDequeuePointerCompletion
 *     Endpoint_OnCancelStopCompletion
 *     Endpoint_SM_IsSetDequePointerReissueCountLimitReached
 *     Endpoint_SM_RequestControllerResetDueToRepeatedStopEndpointFailure
 *     UsbDevice_EnableCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_InitiateBootRecovery
 *     Etw_ReportFatalError
 *     WPP_RECORDER_SF_dD
 */

void __fastcall Controller_ReportFatalErrorEx(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 *v14; // rbx
  __int64 v15; // rdi
  __int64 *Pool2; // rax
  KIRQL v17; // al
  __int64 **v18; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dD(
      *(PVOID *)(a1 + 72),
      1u,
      4u,
      0x114u,
      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      a3,
      a2);
  }
  DbgPrint("\nXHCI reported fatal error\n");
  Etw_ReportFatalError(v12, a1, a2, a3, a4, a5);
  if ( (*(_DWORD *)(a1 + 788) & 0x12) != 0 )
  {
    Controller_InitiateBootRecovery((_QWORD *)a1, a2, v13);
  }
  else
  {
    v14 = 0LL;
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)(a1 + 768),
            off_140070FA0);
    if ( a3 )
    {
      if ( a3 != 4159 )
      {
        Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'ICHX');
        v14 = Pool2;
        if ( Pool2 )
        {
          Pool2[5] = a6;
          Pool2[6] = a7;
          Pool2[7] = a8;
          *((_DWORD *)Pool2 + 4) = a3;
          Pool2[3] = a4;
          Pool2[4] = a5;
          Pool2[1] = 0LL;
          *Pool2 = 0LL;
        }
      }
    }
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 16));
    if ( v14 )
    {
      v18 = *(__int64 ***)(v15 + 8);
      if ( *v18 != (__int64 *)v15 )
      {
        __fastfail(3u);
      }
      *v14 = v15;
      v14[1] = (__int64)v18;
      *v18 = v14;
      *(_QWORD *)(v15 + 8) = v14;
    }
    *(_DWORD *)(v15 + 80) |= a2;
    KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 16), v17);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3040))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 768));
  }
}
