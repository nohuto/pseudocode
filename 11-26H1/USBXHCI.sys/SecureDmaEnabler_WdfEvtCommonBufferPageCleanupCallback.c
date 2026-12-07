/*
 * XREFs of SecureDmaEnabler_WdfEvtCommonBufferPageCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     SecureDmaEnabler_Unmap
 */

int __fastcall SecureDmaEnabler_WdfEvtCommonBufferPageCleanupCallback(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070338);
  if ( *(_DWORD *)(v1 + 104) )
  {
    LODWORD(v1) = SecureDmaEnabler_Unmap(*(_QWORD *)(v1 + 24), v1 + 96);
  }
  return v1;
}
