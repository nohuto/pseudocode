/*
 * XREFs of DestroyThreadsHotKeys
 * Callers:
 *     <none>
 * Callees:
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall DestroyThreadsHotKeys(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v2; // rax
  struct tagTHREADINFO *v3; // rbx

  v2 = PtiCurrent(a1, a2);
  v3 = v2;
  if ( *((_DWORD *)v2 + 241) )
  {
    HKRemoveMatchingHotkeys((__int64)v2, 0LL, 0, 0);
    if ( *((_DWORD *)v3 + 241) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 901);
    }
  }
}
