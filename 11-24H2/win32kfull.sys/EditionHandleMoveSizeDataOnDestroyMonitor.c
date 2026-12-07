/*
 * XREFs of EditionHandleMoveSizeDataOnDestroyMonitor
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall EditionHandleMoveSizeDataOnDestroyMonitor(__int64 a1)
{
  _QWORD *v2; // r14
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rcx

  v2 = (_QWORD *)(W32GetUserSessionState(a1) + 50904);
  v3 = (_QWORD *)*v2;
  v5 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v4) + 44480) + 104LL);
  if ( !*(_DWORD *)(W32GetUserSessionState(v6) + 37592) && !v5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 157);
  }
  if ( v5 == a1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 158);
  }
  while ( v3 != v2 )
  {
    if ( v3[27] == a1 )
    {
      v3[27] = v5;
    }
    if ( v3[28] == a1 )
    {
      v3[28] = v5;
    }
    if ( v3[30] == a1 )
    {
      v3[30] = v5;
    }
    v3 = (_QWORD *)*v3;
  }
}
