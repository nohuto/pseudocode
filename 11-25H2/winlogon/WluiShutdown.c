/*
 * XREFs of WluiShutdown @ 0x14001AC34
 * Callers:
 *     WinMain @ 0x14005AD20 (WinMain.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x1400192A4 (WluiiShutdownImpl.c)
 *     WluiAbort @ 0x14001AC88 (WluiAbort.c)
 *     WluiiReleaseLessPrivilegedToken @ 0x14001AD78 (WluiiReleaseLessPrivilegedToken.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_1400E4680);
  v0 = WluiiShutdownImpl(1);
  LeaveCriticalSection(&stru_1400E4680);
  return v0;
}
