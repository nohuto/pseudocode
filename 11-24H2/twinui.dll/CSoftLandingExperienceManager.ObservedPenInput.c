/*
 * XREFs of ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z
 *     ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z
 *     ?OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSoftLandingExperienceManager::ObservedPenInput(
        CSoftLandingExperienceManager *this,
        POINT a2,
        int a3,
        void *a4)
{
  CSoftLandingExperienceManager *v6; // rsi
  HWND v7; // rax
  HWND Ancestor; // rbp
  HWND v9; // rax
  HWND v10; // rbx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    return 0LL;
  }
  v6 = (CSoftLandingExperienceManager *)((char *)this - 32);
  CSoftLandingExperienceManager::ReportAnchoredUIClickthroughIfApplicable(
    (CSoftLandingExperienceManager *)((char *)this - 32),
    a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::GetImpl'::`2'::impl)
    && CSoftLandingExperienceManager::IsVisibleState(*((_DWORD *)this + 72))
    && IsWindow(*((HWND *)this + 48)) )
  {
    if ( (v7 = WindowFromPoint(a2),
          Ancestor = GetAncestor(v7, 2u),
          v9 = GetAncestor(*((HWND *)this + 48), 2u),
          (v10 = v9) != 0LL)
      && CSoftLandingExperienceManager::IsTaskbarWindow(v9)
      || Ancestor && Ancestor == v10 )
    {
      v11 = CSoftLandingExperienceManager::EnsureBubbleAboveTarget(v6);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1109LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
      }
    }
  }
  v12 = CSoftLandingExperienceManager::OnRawInput(v6);
  v13 = v12;
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1114LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
