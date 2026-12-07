/*
 * XREFs of ?CaptureAndScheduleExitAnimation@CDisplayDuplicateAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?StartImpl@CDisplayDuplicateAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisplayModeChangeTargetRef@@@details@wil@@QEAA_NXZ
 *     ?CapturePrimaryAndExistingExtended@CDisplayAnimatedVisual@@IEAAJPEAPEAVCAnimatedTransitionVisual@@PEBVCDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?CapturePrimaryAndExistingExtendedLegacy@CDisplayAnimatedVisual@@IEAAJPEAPEAVCAnimatedTransitionVisual@@PEBVCDWMDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 */

__int64 __fastcall CDisplayDuplicateAnimatedVisual::CaptureAndScheduleExitAnimation(
        CDisplayDuplicateAnimatedVisual *this)
{
  struct CAnimatedTransitionVisual **v2; // rbx
  char IsEnabled; // al
  struct CAnimatedTransitionVisual *v4; // rcx
  CAnimatedTransitionVisual ***v5; // rbp
  int v6; // esi
  __int64 v7; // rdx
  int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (struct CAnimatedTransitionVisual **)((char *)this + 400);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::GetImpl'::`2'::impl);
  v4 = *v2;
  *v2 = 0LL;
  if ( IsEnabled )
  {
    if ( v4 )
    {
      CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v4 + 8));
    }
    v5 = (CAnimatedTransitionVisual ***)((char *)this + 408);
    v6 = CDisplayAnimatedVisual::CapturePrimaryAndExistingExtended(this, v2, 0LL, (__int64 **)this + 51);
    if ( v6 < 0 )
    {
      v7 = 133LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayduplicateanimatedvisual.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  else
  {
    if ( v4 )
    {
      CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v4 + 8));
    }
    v5 = (CAnimatedTransitionVisual ***)((char *)this + 408);
    v6 = CDisplayAnimatedVisual::CapturePrimaryAndExistingExtendedLegacy(
           (CDWMDisplaySet **)this,
           v2,
           0LL,
           (__int64 **)this + 51);
    if ( v6 < 0 )
    {
      v7 = 140LL;
      goto LABEL_6;
    }
  }
  v9 = CDisplayAnimatedVisual::ScheduleAnimation(
         (CDisplayDuplicateAnimatedVisual *)((char *)this + 240),
         *v2,
         (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
         *((_DWORD *)this + 83),
         *((_DWORD *)this + 85),
         (unsigned int *)this + 110);
  if ( v9 < 0 )
  {
    v10 = 149LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displayduplicateanimatedvisual.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = CDisplayAnimatedVisual::ScheduleAnimation(
         (CAnimatedTransitionVisual *)*((unsigned int *)this + 85),
         v5,
         (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
         *((_DWORD *)this + 83),
         *((_DWORD *)this + 85),
         (unsigned int *)this + 112);
  if ( v9 < 0 )
  {
    v10 = 157LL;
    goto LABEL_13;
  }
  return 0LL;
}
