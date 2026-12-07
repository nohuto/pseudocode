/*
 * XREFs of ?ShouldTrackFullscreenWindow@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z
 * Callers:
 *     _lambda_f7b7fa45c2588c936f88aa795c0894ad_::operator()
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullScreenNotifyFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z
 *     ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CGlobalRudeWindowManager::ShouldTrackFullscreenWindow(CGlobalRudeWindowManager *this, HWND a2)
{
  char v4; // bl

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullScreenNotifyFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FullScreenNotifyFix>::GetImpl'::`2'::impl);
  v4 = 0;
  if ( CGlobalRudeWindowManager::IsUsingPositioner((__int64)this, (__int64)a2, 4)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 100) + 32LL))(*((_QWORD *)this + 100), a2) )
  {
    return 1;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 100) + 56LL))(*((_QWORD *)this + 100), a2) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 100) + 24LL))(
           *((_QWORD *)this + 100),
           a2) )
    {
      return (unsigned __int8)CGlobalRudeWindowManager::IsWindowCloaked(this, a2) == 0;
    }
  }
  return v4;
}
