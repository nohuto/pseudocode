/*
 * XREFs of _anonymous_namespace_::IsTimeMoreRecent
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::IsTimeMoreRecent(const FILETIME *a1, const FILETIME *a2)
{
  return CompareFileTime(a1, a2) > 0;
}
