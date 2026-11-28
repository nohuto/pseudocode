/*
 * XREFs of ?GetClientSite@CDefViewPersistHistory@@UEAAJPEAPEAUIOleClientSite@@@Z @ 0x1803ED8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefViewPersistHistory::GetClientSite(CDefViewPersistHistory *this, struct IOleClientSite **a2)
{
  return CElementWithSite::GetSite(
           (CDefViewPersistHistory *)((char *)this - 16),
           &GUID_00000118_0000_0000_c000_000000000046,
           (void **)a2);
}
