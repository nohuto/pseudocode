/*
 * XREFs of Endpoint_EvtStaticStreamsCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_ddqqq
 *     XilEndpoint_FreeStreamContextArray
 */

void __fastcall Endpoint_EvtStaticStreamsCleanupCallback(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // [rsp+20h] [rbp-38h]

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070220);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddqqq(
      *(PVOID *)(*(_QWORD *)v1 + 88LL),
      *(unsigned int *)(*(_QWORD *)v1 + 160LL),
      *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)v1 + 16LL) + 143LL),
      0x6Eu,
      v2,
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v1 + 16LL) + 143LL));
  }
  XilEndpoint_FreeStreamContextArray(v1);
}
