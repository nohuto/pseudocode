/*
 * XREFs of ?AddRef@CCompositor@@UEAAKXZ
 * Callers:
 *     ?SetTransitionVisual@CAnimationComponent@@QEAAXPEAVCAnimatedTransitionVisual@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 */

__int64 __fastcall CCompositor::AddRef(CCompositor *this)
{
  return CMILRefCountBase::AddRef((CCompositor *)((char *)this + 8));
}
