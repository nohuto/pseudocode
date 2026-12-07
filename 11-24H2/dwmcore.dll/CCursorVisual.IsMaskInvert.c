/*
 * XREFs of ?IsMaskInvert@CCursorVisual@@QEBA_NXZ
 * Callers:
 *     ?DelayCursorUpdateForMPO@COverlayContext@@AEBA_NXZ
 *     ?DisableHardwareXORCursorForMPO@COverlayContext@@AEBA_NXZ
 *     ?IgnoreHardwareCursorContent@COverlayContext@@AEBA_NXZ
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CCursorVisual::IsMaskInvert(CCursorVisual *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 89);
  if ( v1 && *(_QWORD *)(v1 + 184) )
  {
    return *(_BYTE *)(v1 + 89);
  }
  else
  {
    return 0;
  }
}
