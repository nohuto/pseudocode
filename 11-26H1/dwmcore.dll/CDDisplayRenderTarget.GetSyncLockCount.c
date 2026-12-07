/*
 * XREFs of ?GetSyncLockCount@CDDisplayRenderTarget@@UEBAI_KI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoesIntersect@CTreeDirty@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetOutstandingPresents@CTargetStats@@QEAAI_K@Z
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?PresentNeeded@CDDisplayRenderTarget@@IEBA_NXZ
 */

__int64 __fastcall CDDisplayRenderTarget::GetSyncLockCount(__m128i *this, LARGE_INTEGER a2, unsigned int a3)
{
  unsigned int v6; // edi
  char v7; // bl
  unsigned int OutstandingPresents; // ebp
  __int64 v9; // rbx
  float *TreeBounds; // rax

  v6 = 0;
  v7 = CDDisplayRenderTarget::PresentNeeded((CDDisplayRenderTarget *)&this[-10]);
  if ( v7 || this[2015].m128i_i32[2] != 1 )
  {
    OutstandingPresents = CTargetStats::GetOutstandingPresents(this + 2013, a2);
    if ( a3 > OutstandingPresents )
    {
      if ( v7 )
      {
        return a3 - OutstandingPresents;
      }
      v9 = this[2].m128i_i64[1];
      TreeBounds = (float *)CMonitorTransform::GetTreeBounds((__int64)&this[1868].m128i_i64[1]);
      if ( CTreeDirty::DoesIntersect(v9 + 112, TreeBounds) )
      {
        return a3 - OutstandingPresents;
      }
    }
  }
  return v6;
}
