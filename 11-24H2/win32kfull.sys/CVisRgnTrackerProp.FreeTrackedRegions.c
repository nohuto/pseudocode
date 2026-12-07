/*
 * XREFs of ?FreeTrackedRegions@CVisRgnTrackerProp@@AEAAXXZ
 * Callers:
 *     ?Delete@CVisRgnTrackerProp@@UEAAXXZ
 *     zzzComposeDesktop
 * Callees:
 *     ?FreeTrackedRegion@CVisRgnTrackerProp@@AEAAXI@Z
 */

void __fastcall CVisRgnTrackerProp::FreeTrackedRegions(CVisRgnTrackerProp *this)
{
  signed int i; // ebx

  for ( i = 0; i < 3; ++i )
  {
    CVisRgnTrackerProp::FreeTrackedRegion(this, i);
  }
}
