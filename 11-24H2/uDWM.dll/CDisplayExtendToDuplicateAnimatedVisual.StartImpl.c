/*
 * XREFs of ?StartImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisplayModeChangeTargetRef@@@details@wil@@QEAA_NXZ
 *     ?CapturePrimaryAndExistingExtended@CDisplayAnimatedVisual@@IEAAJPEAPEAVCAnimatedTransitionVisual@@PEBVCDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?CapturePrimaryAndExistingExtendedLegacy@CDisplayAnimatedVisual@@IEAAJPEAPEAVCAnimatedTransitionVisual@@PEBVCDWMDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 */

__int64 __fastcall CDisplayExtendToDuplicateAnimatedVisual::StartImpl(CDisplayExtendToDuplicateAnimatedVisual *this)
{
  struct CAnimatedTransitionVisual **v2; // rdi
  char IsEnabled; // al
  struct CAnimatedTransitionVisual *v4; // rcx
  __int64 v5; // rsi
  CAnimatedTransitionVisual ***v6; // rbp
  int v7; // esi
  __int64 v8; // rdx
  struct CDWMDisplay *v10; // rsi
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (struct CAnimatedTransitionVisual **)((char *)this + 400);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::GetImpl'::`2'::impl);
  v4 = *v2;
  if ( IsEnabled )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 34) + 64LL);
    *v2 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v4 + 8));
    }
    v6 = (CAnimatedTransitionVisual ***)((char *)this + 408);
    v7 = CDisplayAnimatedVisual::CapturePrimaryAndExistingExtended(this, v2, v5, (__int64 **)this + 51);
    if ( v7 < 0 )
    {
      v8 = 53LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayextendtoduplicateanimatedvisual.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
  }
  else
  {
    v10 = (struct CDWMDisplay *)**((_QWORD **)this + 36);
    *v2 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v4 + 8));
    }
    v6 = (CAnimatedTransitionVisual ***)((char *)this + 408);
    v7 = CDisplayAnimatedVisual::CapturePrimaryAndExistingExtendedLegacy(
           (CDWMDisplaySet **)this,
           v2,
           v10,
           (__int64 **)this + 51);
    if ( v7 < 0 )
    {
      v8 = 60LL;
      goto LABEL_6;
    }
  }
  v11 = CDisplayAnimatedVisual::ScheduleAnimation(
          (CDisplayExtendToDuplicateAnimatedVisual *)((char *)this + 240),
          *v2,
          (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
          *((_DWORD *)this + 78),
          *((_DWORD *)this + 80),
          (unsigned int *)this + 110);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = CDisplayAnimatedVisual::ScheduleAnimation(
            (CAnimatedTransitionVisual *)*((unsigned int *)this + 80),
            v6,
            (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
            *((_DWORD *)this + 78),
            *((_DWORD *)this + 80),
            (unsigned int *)this + 112);
    v14 = v13;
    if ( v13 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        77LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayextendtoduplicateanimatedvisual.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displayextendtoduplicateanimatedvisual.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
}
