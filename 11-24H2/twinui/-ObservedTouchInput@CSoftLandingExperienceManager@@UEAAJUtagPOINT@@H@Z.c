/*
 * XREFs of ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180208130
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180205C54 (-EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z @ 0x180206D50 (-IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z.c)
 *     ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z @ 0x180206DF8 (-IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z.c)
 *     ?OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180208310 (-OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x180209FC4 (-ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details@wil@@QEAA_NXZ @ 0x18020C5E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRep_ea_18020C5E4.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::ObservedTouchInput(
        CSoftLandingExperienceManager *this,
        struct tagPOINT a2,
        int a3)
{
  CSoftLandingExperienceManager *v5; // rsi
  HWND v6; // rax
  HWND Ancestor; // rbp
  HWND v8; // rax
  HWND v9; // rbx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
    return 0LL;
  v5 = (CSoftLandingExperienceManager *)((char *)this - 24);
  CSoftLandingExperienceManager::ReportAnchoredUIClickthroughIfApplicable(
    (CSoftLandingExperienceManager *)((char *)this - 24),
    a2);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::GetImpl'::`2'::impl)
    && CSoftLandingExperienceManager::IsVisibleState(*((_DWORD *)this + 74))
    && IsWindow(*((HWND *)this + 49)) )
  {
    if ( (v6 = WindowFromPoint(a2),
          Ancestor = GetAncestor(v6, 2u),
          v8 = GetAncestor(*((HWND *)this + 49), 2u),
          (v9 = v8) != 0LL)
      && CSoftLandingExperienceManager::IsTaskbarWindow(v8)
      || Ancestor && Ancestor == v9 )
    {
      v10 = CSoftLandingExperienceManager::EnsureBubbleAboveTarget(v5);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x43B,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
    }
  }
  v11 = CSoftLandingExperienceManager::OnRawInput(v5);
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x440,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
