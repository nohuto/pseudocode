/*
 * XREFs of RootHub_WdfEvtTimerPortOperationRecoveryTimerDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_ReportFatalError
 *     WPP_RECORDER_SF_d
 */

void __fastcall RootHub_WdfEvtTimerPortOperationRecoveryTimerDpc(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // rbx
  int v3; // [rsp+28h] [rbp-20h]

  v1 = *(__int64 **)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                      WdfDriverGlobals,
                      a1,
                      off_1400702E8);
  v2 = *v1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v3 = *((_DWORD *)v1 + 2);
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(v2 + 8) + 72LL),
      2u,
      0xBu,
      0xDEu,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      v3);
  }
  Controller_ReportFatalError(*(_QWORD *)(v2 + 8), 2u, 4133, 0LL, 0LL, 0LL, 0LL);
}
