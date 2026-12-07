/*
 * XREFs of ?DelayCursorUpdateForMPO@COverlayContext@@IEBA_NXZ
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?SetHardwareCursor@COverlayContext@@QEAAXPEAVCCursorVisual@@AEBVCMILMatrix@@_N@Z
 * Callees:
 *     ?IsMaskInvert@CCursorVisual@@QEBA_NXZ
 */

char __fastcall COverlayContext::DelayCursorUpdateForMPO(CCursorVisual **this)
{
  char v1; // r8

  v1 = 0;
  if ( *((_BYTE *)this + 19479) && !*((_BYTE *)this + 46) )
  {
    return CCursorVisual::IsMaskInvert(this[2392]);
  }
  return v1;
}
