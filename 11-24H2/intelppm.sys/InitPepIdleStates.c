/*
 * XREFs of InitPepIdleStates
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     PepNotifyQueryProcessorIdleStatesV2
 *     PepNotifyReportCStates
 *     ProcLibTraceGetProcessorIdleStatesV2
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall InitPepIdleStates(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  int v4; // eax
  __int64 v6; // [rsp+28h] [rbp-10h]
  char v7[4]; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208),
    0LL);
  if ( (*(_DWORD *)(a1 + 280) & 0x200LL) != 0 )
  {
    v2 = PepNotifyReportCStates(a1);
    if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v7 = v2;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0xAu,
        (LPGUID)&WPP_26d143b2c37434b937c9d64095e12d77_Traceguids,
        *(_DWORD *)v7);
    }
  }
  v8 = 0LL;
  v3 = -1073741823;
  if ( (*(_QWORD *)(a1 + 280) & 0x200000200LL) != 0 )
  {
    v4 = PepNotifyQueryProcessorIdleStatesV2(a1, &v8);
    v3 = v4;
    if ( v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v6) = v4;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0xBu,
          (LPGUID)&WPP_26d143b2c37434b937c9d64095e12d77_Traceguids,
          v6);
      }
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFDFFFFFDFFuLL;
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019188,
    0LL);
  *(_QWORD *)(a1 + 1144) = v8;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019188);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  ProcLibTraceGetProcessorIdleStatesV2(a1, 0);
  return v3;
}
