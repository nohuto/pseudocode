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

__int64 __fastcall CDDisplayRenderTarget::GetSyncLockCount(
        CDDisplayRenderTarget *this,
        LARGE_INTEGER a2,
        unsigned int a3)
{
  unsigned int v6; // edi
  char v7; // bl
  __int64 v8; // rdx
  unsigned int OutstandingPresents; // ebp
  __int64 v10; // r8
  __int64 v11; // rbx
  float *TreeBounds; // rax

  v6 = 0;
  v7 = CDDisplayRenderTarget::PresentNeeded((CDDisplayRenderTarget *)((char *)this - 160));
  if ( v7 || *((_DWORD *)this + 8258) != 1 )
  {
    OutstandingPresents = CTargetStats::GetOutstandingPresents((CDDisplayRenderTarget *)((char *)this + 32992), a2);
    if ( a3 > OutstandingPresents )
    {
      if ( v7 )
      {
        return a3 - OutstandingPresents;
      }
      v11 = *((_QWORD *)this + 4);
      TreeBounds = (float *)CMonitorTransform::GetTreeBounds((__int64)this + 30336, v8, v10);
      if ( CTreeDirty::DoesIntersect(v11 + 112, TreeBounds) )
      {
        return a3 - OutstandingPresents;
      }
    }
  }
  return v6;
}
