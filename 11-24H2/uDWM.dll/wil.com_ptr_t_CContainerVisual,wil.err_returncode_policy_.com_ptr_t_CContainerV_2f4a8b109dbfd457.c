/*
 * XREFs of ??0?$com_ptr_t@VCContainerVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCContainerVisual@@@Z
 * Callers:
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?GetRootRenderDataVisual@TransitionState@implementation@Transitions@Udwm@winrt@@AEAAJAEAV?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 *     std::_Func_impl_no_alloc__lambda_3bd0ecfb8112cd62e6b579cdfb274d67__void_::_Copy
 *     std::_Func_impl_no_alloc__lambda_b4be3155bd0a0345349aa0201fe1e2ea__void_::_Copy
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 */

CMILRefCountBase **__fastcall wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
        CMILRefCountBase **a1,
        CMILRefCountBase *a2)
{
  CMILRefCountBase **v2; // r8

  *a1 = a2;
  v2 = a1;
  if ( a2 )
  {
    CMILRefCountBase::AddRef(a2);
  }
  return v2;
}
