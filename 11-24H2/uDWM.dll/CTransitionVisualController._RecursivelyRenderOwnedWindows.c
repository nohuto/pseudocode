/*
 * XREFs of ?_RecursivelyRenderOwnedWindows@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 * Callees:
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     CTransitionVisualController::ForEachOwnedWindow__lambda_6dbdf9e79a6466586a7973a857b99254___
 */

void __fastcall CTransitionVisualController::_RecursivelyRenderOwnedWindows(
        CTransitionVisualController *this,
        struct CWindowData *a2,
        __int64 a3)
{
  CVisualProxy **v3; // rcx
  CTransitionVisualController *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  v3 = (CVisualProxy **)*((_QWORD *)a2 + 55);
  if ( v3 )
  {
    if ( (int)CContainerVisual::RenderRecursive(v3, (__int64)a2, a3) >= 0 )
    {
      LOBYTE(v5) = 0;
      CTransitionVisualController::ForEachOwnedWindow__lambda_6dbdf9e79a6466586a7973a857b99254___(
        (__int64)a2,
        (__int64)&v5,
        1);
    }
  }
}
