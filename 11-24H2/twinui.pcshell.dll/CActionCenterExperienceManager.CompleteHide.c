/*
 * XREFs of ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     _lambda_c1a8a92f8f8f89c040eaa04a105f8019_::operator()
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38762814@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61706393@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReturnFocus@CActionCenterExperienceManager@@AEAAJXZ
 */

__int64 __fastcall CActionCenterExperienceManager::CompleteHide(CActionCenterExperienceManager *this)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 42) != 2 )
  {
    goto LABEL_13;
  }
  v2 = CActionCenterExperienceManager::ReturnFocus((__int64 (__fastcall ****)(__int64, int *, __int64))this);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1100LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  }
  v3 = CSingleViewShellExperience::Hide((__int64)this + 128, 0LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1101LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  else
  {
LABEL_13:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_38762814>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_38762814>::GetImpl'::`2'::impl) )
    {
      *((_DWORD *)this + 218) = 0;
      *((_DWORD *)this + 219) = 0;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61706393>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61706393>::GetImpl'::`2'::impl) )
    {
      *((_BYTE *)this + 776) = 0;
    }
    result = 0LL;
    *((_OWORD *)this + 41) = 0LL;
  }
  return result;
}
