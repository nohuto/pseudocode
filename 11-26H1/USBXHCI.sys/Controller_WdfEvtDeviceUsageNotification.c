/*
 * XREFs of Controller_WdfEvtDeviceUsageNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qLD
 */

__int64 __fastcall Controller_WdfEvtDeviceUsageNotification(__int64 a1, char a2, char a3)
{
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // edx
  int v10; // eax
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-48h]

  v6 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1400702C0)
                 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLD(*(PVOID *)(v6 + 72), v5, v7, v8, v12);
  }
  v9 = *(_DWORD *)(v6 + 788);
  v10 = 1 << a2;
  if ( a3 )
  {
    *(_DWORD *)(v6 + 788) = v10 | v9;
    return (__int64)MmLockPagableDataSection(Controller_WdfEvtDeviceAdd);
  }
  else
  {
    result = v9 & (unsigned int)~v10;
    *(_DWORD *)(v6 + 788) = result;
  }
  return result;
}
