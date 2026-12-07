/*
 * XREFs of ?ShutdownServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Shutdown@RecentAppsCache@Discover@PenWorkspace@@QEAAXXZ
 */

__int64 __fastcall PenWorkspaceDiscoverBroker::ShutdownServices(
        PenWorkspace::Discover::RecentAppsCache **this,
        struct IProfferService *a2)
{
  PenWorkspace::Discover::RecentAppsCache::Shutdown(this[4], a2);
  return 0LL;
}
