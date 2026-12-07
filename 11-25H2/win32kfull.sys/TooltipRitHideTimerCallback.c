/*
 * XREFs of ?TooltipRitHideTimerCallback@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     FindTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall TooltipRitHideTimerCallback(struct tagWND *a1)
{
  __int64 v1; // rbx
  struct tagTHREADINFO **v2; // rcx

  v1 = *((_QWORD *)PtiCurrent() + 62);
  if ( !*(_QWORD *)(v1 + 192) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 294);
  }
  FindTimer(0LL, *(_QWORD *)(v1 + 120), 4u, 1, 0LL);
  *(_QWORD *)(v1 + 120) = 0LL;
  *(_DWORD *)(v1 + 48) &= ~0x100u;
  v2 = *(struct tagTHREADINFO ***)(v1 + 192);
  if ( v2 )
  {
    PostEventMessageWindow(v2, 0x1Au, *(int *)(v1 + 200), 1LL);
  }
}
