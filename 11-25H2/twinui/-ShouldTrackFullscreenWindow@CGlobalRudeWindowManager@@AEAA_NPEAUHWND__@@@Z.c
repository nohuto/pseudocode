/*
 * XREFs of ?ShouldTrackFullscreenWindow@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x1802D15A8
 * Callers:
 *     _lambda_f7b7fa45c2588c936f88aa795c0894ad_::operator() @ 0x1802D0C78 (_lambda_f7b7fa45c2588c936f88aa795c0894ad_--operator().c)
 * Callees:
 *     ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x180063240 (-IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180078230 (-IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullScreenNotifyFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802D1ED0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FullScreenNotifyFix@@@details@wil.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CGlobalRudeWindowManager::ShouldTrackFullscreenWindow(CGlobalRudeWindowManager *this, HWND a2)
{
  char v4; // bl

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullScreenNotifyFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FullScreenNotifyFix>::GetImpl'::`2'::impl);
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
