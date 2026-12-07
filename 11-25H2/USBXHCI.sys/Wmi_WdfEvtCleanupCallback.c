/*
 * XREFs of Wmi_WdfEvtCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall Wmi_WdfEvtCleanupCallback(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400711D0);
  v2 = *(void **)(v1 + 16);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'ICHX');
    *(_QWORD *)(v1 + 16) = 0LL;
    *(_DWORD *)(v1 + 8) = 0;
  }
}
