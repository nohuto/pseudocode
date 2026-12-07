/*
 * XREFs of _lambda_022dc0825ba0e82c96e6b5e63268ae4b_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnlockedFromThread@CInputDest@@AEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall lambda_022dc0825ba0e82c96e6b5e63268ae4b_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !*(_QWORD *)a1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1329);
  }
  if ( !*(_QWORD *)(a1 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1330);
  }
  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(*(_QWORD *)a1 + 80LL) )
  {
    CInputDest::_UnlockedFromThread(*(CInputDest **)a1, a2, a3);
  }
}
