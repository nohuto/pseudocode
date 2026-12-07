/*
 * XREFs of ?SignalStartNowEvent@CGlobalSurfaceManager@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGlobalSurfaceManager::SignalStartNowEvent(HANDLE *this)
{
  return SetEvent(this[62]);
}
