/*
 * XREFs of ApiSetEditionGetExecutionEvironment
 * Callers:
 *     ?GetExecutionEnvironment@CBaseProcessor@@SA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?InitializeKeyboardGlobals@@YAJXZ
 * Callees:
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 ApiSetEditionGetExecutionEvironment()
{
  int (*v0)(void); // rax
  __int64 (*v1)(void); // rax
  unsigned int v2; // ebx

  v0 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 5384LL);
  if ( !v0 || v0() < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1383);
  }
  v1 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 5392LL);
  if ( !v1 )
  {
    v2 = 0;
LABEL_8:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1385);
    return v2;
  }
  v2 = v1();
  if ( !v2 )
  {
    goto LABEL_8;
  }
  return v2;
}
