/*
 * XREFs of CleanupPerAppKey @ 0x180062768
 * Callers:
 *     RegKrnInitialize @ 0x1800623BC (RegKrnInitialize.c)
 * Callees:
 *     <none>
 */

__int64 CleanupPerAppKey()
{
  if ( g_ProcessAppKeyEvent )
  {
    NtClose(g_ProcessAppKeyEvent);
    g_ProcessAppKeyEvent = 0LL;
  }
  RtlRunOnceInitialize(&g_ProcessAppKeyEventInit);
  return 1LL;
}
