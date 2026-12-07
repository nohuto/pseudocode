/*
 * XREFs of ?DelayCursorUpdateForMPO@COverlayContext@@AEBA_NXZ
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?SetHardwareCursor@COverlayContext@@QEAAXPEAVCCursorVisual@@AEBVCMILMatrix@@_N@Z
 * Callees:
 *     ?IsMaskInvert@CCursorVisual@@QEBA_NXZ
 */

char __fastcall COverlayContext::DelayCursorUpdateForMPO(CCursorVisual **this)
{
  char v1; // dl

  v1 = 0;
  if ( *((_BYTE *)this + 19575) && !*((_BYTE *)this + 19567) )
  {
    return CCursorVisual::IsMaskInvert(this[2403]);
  }
  return v1;
}
