/*
 * XREFs of Controller_UpdateIdleTimeoutOnRootHubPDOD0Entry
 * Callers:
 *     RootHub_UcxEvtInterruptTransfer
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Controller_UpdateIdleTimeoutOnRootHubPDOD0Entry(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 864) && *(_DWORD *)(a1 + 1136) != 1 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3040))(
             WdfDriverGlobals,
             *(_QWORD *)(a1 + 1128));
  }
  return result;
}
