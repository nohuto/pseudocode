/*
 * XREFs of ?GetSyncLockCount@CLegacyRenderTarget@@UEBAI_KI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoesIntersect@CTreeDirty@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetOutstandingPresents@CTargetStats@@QEAAI_K@Z
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?PresentNeeded@CLegacyRenderTarget@@IEBA_NXZ
 */

__int64 __fastcall CLegacyRenderTarget::GetSyncLockCount(CLegacyRenderTarget *this, LARGE_INTEGER a2, unsigned int a3)
{
  unsigned int v6; // edi
  char v7; // bl
  __int64 v9; // rdx
  unsigned int OutstandingPresents; // ebp
  __int64 v11; // r8
  __int64 v12; // rbx
  float *TreeBounds; // rax

  v6 = 0;
  v7 = CLegacyRenderTarget::PresentNeeded((CLegacyRenderTarget *)((char *)this - 160));
  if ( v7 || *((_DWORD *)this + 8254) != 1 )
  {
    OutstandingPresents = CTargetStats::GetOutstandingPresents((CLegacyRenderTarget *)((char *)this + 32976), a2);
    if ( a3 > OutstandingPresents )
    {
      if ( v7 )
      {
        return a3 - OutstandingPresents;
      }
      v12 = *((_QWORD *)this + 3);
      TreeBounds = (float *)CMonitorTransform::GetTreeBounds((__int64)this + 30328, v9, v11);
      if ( CTreeDirty::DoesIntersect(v12 + 112, TreeBounds) )
      {
        return a3 - OutstandingPresents;
      }
    }
  }
  return v6;
}
