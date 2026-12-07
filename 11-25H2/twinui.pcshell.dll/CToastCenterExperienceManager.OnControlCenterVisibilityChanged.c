/*
 * XREFs of ?OnControlCenterVisibilityChanged@CToastCenterExperienceManager@@AEAAJ_N@Z
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::Windows::Foundation::IInspectable___lambda_3c3eef79882b33f453ce48f4c33680cf___::Invoke
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Hide@CToastCenterExperienceManager@@AEAAJXZ
 *     ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CCW@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CToastCenterExperienceManager::OnControlCenterVisibilityChanged(
        CToastCenterExperienceManager *this,
        char a2,
        __int64 a3,
        __int64 a4)
{
  bool v6; // zf
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CCW>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CCW>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = *((_DWORD *)this + 36) == 2;
  *((_BYTE *)this + 411) = a2;
  if ( v6 && a2 )
  {
    v7 = CToastCenterExperienceManager::Hide(this);
    if ( v7 < 0 )
    {
      v8 = 490LL;
LABEL_7:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  else
  {
    v7 = CToastCenterExperienceManager::PositionView(this);
    if ( v7 < 0 )
    {
      v8 = 494LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
