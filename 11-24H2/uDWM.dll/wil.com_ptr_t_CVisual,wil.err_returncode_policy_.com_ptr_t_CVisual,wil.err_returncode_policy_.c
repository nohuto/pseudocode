/*
 * XREFs of ??$?0VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@1@@Z
 * Callers:
 *     ?TransferScreenVisual@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@_N@Z
 *     ?TransferScreenVisualLive@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 */

CMILRefCountBase **__fastcall wil::com_ptr_t<CVisual,wil::err_returncode_policy>::com_ptr_t<CVisual,wil::err_returncode_policy>(
        CMILRefCountBase **a1,
        _QWORD *a2)
{
  CMILRefCountBase **v2; // r8
  CMILRefCountBase *v3; // rcx

  v2 = a1;
  v3 = (CMILRefCountBase *)((*a2 + 8LL) & -(__int64)(*a2 != 0LL));
  *v2 = v3;
  if ( v3 )
  {
    CMILRefCountBase::AddRef(v3);
  }
  return v2;
}
