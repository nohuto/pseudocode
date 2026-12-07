/*
 * XREFs of ?OnWindowSizeUpdated@CTopLevelWindow3D@@QEAAXXZ
 * Callers:
 *     ?OnMarginsOrSizeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 *     ?OnSizeChanged@CTopLevelWindow3D@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 * Callees:
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?ShouldFreezeAnimationCVI@CTopLevelWindow3D@@AEBA_NXZ
 *     ?ShouldHandleTransition@CTopLevelWindow3D@@AEBA_NXZ
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

void __fastcall CTopLevelWindow3D::OnWindowSizeUpdated(RECT *this)
{
  LONG top; // eax
  __int64 v3; // rax
  CRenderDataVisual *v4; // rcx

  top = this[21].top;
  if ( !top || this[21].left == top )
  {
    v3 = *(_QWORD *)&this[20].left;
    if ( v3 && !*(_BYTE *)(v3 + 72) && !CTopLevelWindow3D::ShouldFreezeAnimationCVI((CTopLevelWindow3D *)this) )
    {
      CRenderDataVisual::ClearInstructions(v4);
    }
  }
  else if ( CTopLevelWindow3D::ShouldHandleTransition((CTopLevelWindow3D *)this)
         && !EqualRect((const RECT *)(*(_QWORD *)&this[18].left + 48LL), this + 17) )
  {
    if ( *(_QWORD *)&this[20].left )
    {
      CTopLevelWindow3D::StopAnimation((CTopLevelWindow3D *)this);
    }
    CTopLevelWindow3D::StartAnimation((__int64)this, this[21].top);
  }
}
