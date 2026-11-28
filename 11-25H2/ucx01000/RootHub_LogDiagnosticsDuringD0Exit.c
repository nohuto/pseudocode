/*
 * XREFs of RootHub_LogDiagnosticsDuringD0Exit @ 0x140017120
 * Callers:
 *     RootHub_Pdo_EvtD0Exit @ 0x140013380 (RootHub_Pdo_EvtD0Exit.c)
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x140019164 (WPP_RECORDER_SF_qLL.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x140023C24 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

_UNKNOWN **__fastcall RootHub_LogDiagnosticsDuringD0Exit(__int64 a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rdi
  int v4; // esi
  int v5; // eax
  int v6; // edx
  __int64 v7; // rcx
  int v8; // r8d
  int v9; // r9d
  __int64 v10; // rdx
  _UNKNOWN **result; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14002B8E8);
  v3 = *(_DWORD **)(v2 + 16);
  v4 = *(_DWORD *)(*(_QWORD *)(v2 + 8) + 396LL);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3104))(WdfDriverGlobals, a1);
  if ( v4 != v5 )
  {
    if ( v3[30] == 1 )
      v10 = (unsigned int)(v3[32] | (v3[31] << 16));
    else
      v10 = 0LL;
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      v7,
      v10,
      v4 | (unsigned int)(v5 << 16),
      "D0 Exit - WDF and Pre Processed System Power Action are different");
  }
  result = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return (_UNKNOWN **)WPP_RECORDER_SF_qLL(WPP_GLOBAL_Control->DeviceExtension, v6, v8, v9);
  return result;
}
