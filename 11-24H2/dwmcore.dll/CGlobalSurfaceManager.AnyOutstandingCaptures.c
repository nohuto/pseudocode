/*
 * XREFs of ?AnyOutstandingCaptures@CGlobalSurfaceManager@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGlobalSurfaceManager::AnyOutstandingCaptures(CGlobalSurfaceManager *this)
{
  return CaptureBitsResponse::s_cOutstandingCaptures > 0;
}
