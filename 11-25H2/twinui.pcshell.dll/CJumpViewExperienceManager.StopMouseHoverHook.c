/*
 * XREFs of ?StopMouseHoverHook@CJumpViewExperienceManager@@AEAAXXZ
 * Callers:
 *     ??1CJumpViewExperienceManager@@UEAA@XZ
 *     ?Close@CJumpViewExperienceManager@@UEAAJXZ
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?OnViewCloaking@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarJumplistOnHover@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

void __fastcall CJumpViewExperienceManager::StopMouseHoverHook(CJumpViewExperienceManager *this)
{
  HHOOK v2; // rcx
  _BYTE v3[36]; // [rsp+20h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl);
  v2 = (HHOOK)*((_QWORD *)this + 65);
  if ( v2 )
  {
    UnhookWindowsHookEx(v2);
  }
  memset(v3, 0, sizeof(v3));
  *((_QWORD *)this + 65) = 0LL;
  g_hoverState = *(_OWORD *)v3;
  xmmword_18095E0F0 = *(_OWORD *)&v3[16];
  unk_18095E100 = 0u;
}
