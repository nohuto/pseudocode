/*
 * XREFs of _lambda_8d63a026ee05ea8998b7edda19b5853b_::operator()
 * Callers:
 *     CDebugFrameCounter::RenderGlobalFrameCounter__lambda_8d63a026ee05ea8998b7edda19b5853b___
 * Callees:
 *     ?AddTightDeviceDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?NotifyRenderedRect@CLegacyRenderTarget@@AEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 */

void __fastcall lambda_8d63a026ee05ea8998b7edda19b5853b_::operator()(__int64 *a1, struct D2D_RECT_F *a2, double a3)
{
  CLegacyRenderTarget::NotifyRenderedRect(*a1, a2, 1);
  CTargetDirtyBase<8>::AddTightDeviceDirtyRect(*a1 + 30816, (unsigned int *)a2, a3);
}
