/*
 * XREFs of ?MME_SessionChanged@@YAXXZ
 * Callers:
 *     ?Invoke@SESSION_EVENT@@UEAAXXZ
 * Callees:
 *     <none>
 */

void MME_SessionChanged(void)
{
  RtlAcquireResourceExclusive(&PnpInfoResource, 1u);
  _InterlockedIncrement((volatile signed __int32 *)g_pPnpInfoShared + 1);
  _InterlockedIncrement((volatile signed __int32 *)g_pPnpInfoActual + 1);
  RtlReleaseResource(&PnpInfoResource);
}
