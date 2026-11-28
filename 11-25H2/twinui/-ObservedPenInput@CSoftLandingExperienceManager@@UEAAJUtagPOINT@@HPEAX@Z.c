/*
 * XREFs of ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1802070B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180204C44 (-EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z @ 0x180205EE0 (-IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z.c)
 *     ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z @ 0x180205F88 (-IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z.c)
 *     ?OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802073D0 (-OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x180209134 (-ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details@wil@@QEAA_NXZ @ 0x18020B768 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRep_ea_18020B768.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::ObservedPenInput(
        CSoftLandingExperienceManager *this,
        struct tagPOINT a2,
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
    return 0LL;
  v6 = (CSoftLandingExperienceManager *)((char *)this - 32);
  CSoftLandingExperienceManager::ReportAnchoredUIClickthroughIfApplicable(
    (CSoftLandingExperienceManager *)((char *)this - 32),
    a2);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::GetImpl'::`2'::impl)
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
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x44C,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
    }
  }
  v12 = CSoftLandingExperienceManager::OnRawInput(v6);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x451,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
