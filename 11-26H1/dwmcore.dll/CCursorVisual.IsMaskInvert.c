/*
 * XREFs of ?IsMaskInvert@CCursorVisual@@QEBA_NXZ
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?DelayCursorUpdateForMPO@COverlayContext@@IEBA_NXZ
 * Callees:
 *     ?HasVisibleShape@CCursorVisual@@IEBA_NXZ
 */

bool __fastcall CCursorVisual::IsMaskInvert(CCursorVisual *this)
{
  __int64 v1; // rcx

  if ( CCursorVisual::HasVisibleShape(this) )
  {
    return *(_BYTE *)(*(_QWORD *)(v1 + 704) + 89LL);
  }
  else
  {
    return 0;
  }
}
