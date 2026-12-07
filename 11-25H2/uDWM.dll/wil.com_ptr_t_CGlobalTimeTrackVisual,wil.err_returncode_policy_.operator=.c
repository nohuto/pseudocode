/*
 * XREFs of ??4?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ?GetRootRenderDataVisual@TransitionState@implementation@Transitions@Udwm@winrt@@AEAAJAEAV?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

CBaseObject **__fastcall wil::com_ptr_t<CGlobalTimeTrackVisual,wil::err_returncode_policy>::operator=(
        CBaseObject **a1,
        CMILRefCountBase **a2)
{
  CBaseObject *v2; // r8
  CMILRefCountBase *v4; // rcx

  v2 = *a1;
  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
  {
    CMILRefCountBase::AddRef(v4);
  }
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  return a1;
}
