/*
 * XREFs of HUBFDO_EvtDeviceDestroyCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

char __fastcall HUBFDO_EvtDeviceDestroyCallback(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  _EX_TIMER *v3; // rcx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006D198);
  v2 = v1;
  v3 = *(_EX_TIMER **)(v1 + 2320);
  if ( v3 )
  {
    LOBYTE(v1) = ExDeleteTimer(v3, 1u, 0, 0LL);
    *(_QWORD *)(v2 + 2320) = 0LL;
  }
  return v1;
}
