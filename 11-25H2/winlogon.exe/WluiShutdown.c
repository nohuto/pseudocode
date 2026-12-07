/*
 * XREFs of WluiShutdown
 * Callers:
 *     WinMain
 * Callees:
 *     WluiAbort
 *     WluiiReleaseLessPrivilegedToken
 *     WluiiShutdownImpl
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_1400E4630);
  v0 = WluiiShutdownImpl(1);
  LeaveCriticalSection(&stru_1400E4630);
  return v0;
}
