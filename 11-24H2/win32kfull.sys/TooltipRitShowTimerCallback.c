/*
 * XREFs of ?TooltipRitShowTimerCallback@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     FindTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall TooltipRitShowTimerCallback(struct tagWND *a1, __int64 a2)
{
  __int64 v2; // rbx
  struct tagTHREADINFO **v3; // rcx

  v2 = *((_QWORD *)PtiCurrent((__int64)a1, a2) + 62);
  if ( !*(_QWORD *)(v2 + 192) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 277);
  }
  FindTimer(0LL, *(_QWORD *)(v2 + 120), 4u, 1, 0LL);
  v3 = *(struct tagTHREADINFO ***)(v2 + 192);
  *(_QWORD *)(v2 + 120) = 0LL;
  if ( v3 )
  {
    PostEventMessageWindow(v3, 0x1Au, *(int *)(v2 + 200), 0LL);
  }
}
