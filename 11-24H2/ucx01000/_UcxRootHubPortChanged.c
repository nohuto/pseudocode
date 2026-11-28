/*
 * XREFs of _UcxRootHubPortChanged @ 0x14000AAB0
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_PortChanged @ 0x14000AAEC (RootHub_PortChanged.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UcxRootHubPortChanged(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_14002B938);
  return RootHub_PortChanged(v2);
}
