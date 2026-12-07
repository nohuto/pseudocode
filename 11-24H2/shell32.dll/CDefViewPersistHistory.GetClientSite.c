/*
 * XREFs of ?GetClientSite@CDefViewPersistHistory@@UEAAJPEAPEAUIOleClientSite@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSite@CElementWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CDefViewPersistHistory::GetClientSite(CDefViewPersistHistory *this, struct IOleClientSite **a2)
{
  return CElementWithSite::GetSite(
           (CDefViewPersistHistory *)((char *)this - 16),
           &GUID_00000118_0000_0000_c000_000000000046,
           (void **)a2);
}
