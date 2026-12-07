/*
 * XREFs of ?IsCurrent@COcclusionContext@@QEBA_NXZ
 * Callers:
 *     ?GetIntersectingRedrawRects@CTreeDirty@@QEBAXPEBVCOcclusionContext@@AEBUD2D_RECT_F@@_NPEAV?$DynArray@UD2D_RECT_F@@$0A@@@@Z
 *     ?GetOcclusionContext@?$CTargetDirtyBase@$07@@UEAAPEBVCOcclusionContext@@XZ
 * Callees:
 *     <none>
 */

bool __fastcall COcclusionContext::IsCurrent(COcclusionContext *this)
{
  __int64 v1; // rax

  v1 = 0LL;
  if ( g_pComposition )
  {
    v1 = *((_QWORD *)g_pComposition + 116);
  }
  return *((_QWORD *)this + 3) == v1;
}
