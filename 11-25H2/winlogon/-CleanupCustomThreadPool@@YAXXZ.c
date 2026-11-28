/*
 * XREFs of ?CleanupCustomThreadPool@@YAXXZ @ 0x14004555C
 * Callers:
 *     WinMain @ 0x14005AD20 (WinMain.c)
 * Callees:
 *     <none>
 */

void CleanupCustomThreadPool(void)
{
  CloseThreadpoolCleanupGroupMembers(g_CleanupGroup, 0, 0LL);
  CloseThreadpoolCleanupGroup(g_CleanupGroup);
  CloseThreadpool(g_pThreadPool);
}
