/*
 * XREFs of DestroyThreadsHotKeys
 * Callers:
 *     <none>
 * Callees:
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void DestroyThreadsHotKeys()
{
  struct tagTHREADINFO *v0; // rax
  struct tagTHREADINFO *v1; // rbx

  v0 = PtiCurrent();
  v1 = v0;
  if ( *((_DWORD *)v0 + 241) )
  {
    HKRemoveMatchingHotkeys((__int64)v0, 0LL, 0, 0);
    if ( *((_DWORD *)v1 + 241) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 901);
    }
  }
}
