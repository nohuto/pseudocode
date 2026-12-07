/*
 * XREFs of ?SearchOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59203365@@@wil@@U?$ExpiredFeatureBase@UFeatureTraitsBase@details@wil@@W4EmptyVariant@23@$0A@@2@@wil@@YA_NXZ
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z
 *     __security_check_cookie
 */

__int64 __fastcall SearchOptionsDlgProc(HWND a1, int a2, int a3, __int64 a4)
{
  int v8; // edi
  CSearchPropSheet *WindowLongPtrW; // rbx
  __int64 v10; // rdx
  _BYTE v12[56]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v13; // [rsp+78h] [rbp-30h]

  v8 = 0;
  WindowLongPtrW = (CSearchPropSheet *)GetWindowLongPtrW(a1, 16);
  if ( a2 == 272 )
  {
    if ( wil::IsAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_59203365>,wil::ExpiredFeatureBase<wil::details::FeatureTraitsBase,enum wil::details::EmptyVariant,0>>() )
    {
      tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_FolderOptionsSearchTabDarkModeAppliedTest,_tip_FolderOptionsSearchTabDarkModeAppliedTest>>>((struct wil::details::IFailureCallback *)v12);
      LOBYTE(v10) = 1;
      AllowDarkModeForWindowWithParentFallback((__int64)a1, v10);
      tip2::details::shared_data<0,0,0>::complete_without_lock(v13 + 8);
      tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::~test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>((__int64)v12);
    }
    WindowLongPtrW = (CSearchPropSheet *)operator new(0x20uLL);
    SetWindowLongPtrW(a1, 16, (LONG_PTR)WindowLongPtrW);
  }
  if ( WindowLongPtrW )
  {
    v8 = CSearchPropSheet::DialogProc(WindowLongPtrW, a1, a2, a3, a4);
    if ( a2 == 2 )
    {
      SetWindowLongPtrW(a1, 16, 0LL);
      operator delete(WindowLongPtrW, (const struct std::nothrow_t *)0x20);
    }
  }
  return v8;
}
