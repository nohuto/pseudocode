/*
 * XREFs of Endpoint_EvtDestroyCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall Endpoint_EvtDestroyCallback(__int64 a1)
{
  __int64 v1; // rbx
  _IO_WORKITEM *v2; // rcx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070068);
  v2 = *(_IO_WORKITEM **)(v1 + 1304);
  if ( v2 )
  {
    IoFreeWorkItem(v2);
    *(_QWORD *)(v1 + 1304) = 0LL;
  }
}
