/*
 * XREFs of ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x18051B45C
 * Callers:
 *     ?SearchOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18051B6B0 (-SearchOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800C61A0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C622C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$FolderOptionsTabSwitch@AEAY0BAA@GAEA_N@FolderOptionsTelemetry@@SAXAEAY0BAA@GAEA_N@Z @ 0x1804D0158 (--$FolderOptionsTabSwitch@AEAY0BAA@GAEA_N@FolderOptionsTelemetry@@SAXAEAY0BAA@GAEA_N@Z.c)
 *     ??$IsAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59203365@@@wil@@U?$ExpiredFeatureBase@UFeatureTraitsBase@details@wil@@W4EmptyVariant@23@$0A@@2@@wil@@YA_NXZ @ 0x1804D01CC (--$IsAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_59203365@@@wil@@U-$ExpiredFeatureBase@UFe.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D0D00 (--1-$test_data_control@V-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@det.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D0D70 (--1-$test_watcher@V-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@t.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18051B324 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_FolderOptionsSearchTabDarkModeApplied.c)
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x18051B7E4 (-_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x18051B974 (-_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z @ 0x18051BAD8 (-_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z.c)
 */

__int64 __fastcall CSearchPropSheet::DialogProc(CSearchPropSheet *this, HWND a2, int a3, int a4, __int64 a5)
{
  unsigned int v5; // ebx
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  __int64 v11; // rcx
  char v12; // r12
  HWND Ancestor; // rax
  HRESULT WindowAttribute; // eax
  volatile signed __int32 *v15; // rsi
  int v16; // r14d
  volatile signed __int32 *v17; // rsi
  char v18; // r14
  volatile signed __int32 *v19; // rsi
  _BYTE v21[8]; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v22; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v23; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v24; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD pvAttribute[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v26[56]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v27; // [rsp+88h] [rbp-78h]
  WCHAR String[256]; // [rsp+90h] [rbp-70h] BYREF

  v5 = 0;
  v8 = a3 - 2;
  if ( !v8 )
  {
    if ( *(_QWORD *)this )
      *(_QWORD *)this = 0LL;
    return 1;
  }
  v9 = v8 - 76;
  if ( v9 )
  {
    v10 = v9 - 194;
    if ( !v10 )
    {
      *(_QWORD *)this = a2;
      CSearchPropSheet::_InitializeAdvSearchDlg(this);
      SetFocus(a2);
      return 1;
    }
    if ( v10 == 1 && !HIWORD(a4) )
    {
      CSearchPropSheet::_UpdateAdvSearchDlg(this, (unsigned __int16)a4);
      return 1;
    }
  }
  else
  {
    if ( wil::IsAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_59203365>,wil::ExpiredFeatureBase<wil::details::FeatureTraitsBase,enum wil::details::EmptyVariant,0>>()
      && *(_DWORD *)(a5 + 16) == -200 )
    {
      GetWindowTextW(a2, String, 512);
      v21[0] = ShouldAppsUseDarkMode(v11);
      v12 = v21[0];
      FolderOptionsTelemetry::FolderOptionsTabSwitch<unsigned short (&)[256],bool &>((__int64)String, v21);
      tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_FolderOptionsSearchTabDarkModeAppliedTest,_tip_FolderOptionsSearchTabDarkModeAppliedTest>>>((struct wil::details::IFailureCallback *)v26);
      pvAttribute[0] = 0;
      Ancestor = GetAncestor(a2, 2u);
      WindowAttribute = DwmGetWindowAttribute(Ancestor, 0x14u, pvAttribute, 4u);
      v15 = v27;
      v16 = WindowAttribute;
      v22 = v27;
      if ( v27 )
        _InterlockedIncrement(v27 + 70);
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v15 + 2));
      *((_DWORD *)v15 + 69) = v16;
      tip2::test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>::~test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>((void **)&v22);
      v17 = v27;
      v23 = v27;
      if ( v27 )
        _InterlockedIncrement(v27 + 70);
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v17 + 2));
      *((_BYTE *)v17 + 272) = v12;
      tip2::test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>::~test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>((void **)&v23);
      if ( v16 < 0 || (v18 = 1, !pvAttribute[0]) )
        v18 = 0;
      v19 = v27;
      v24 = v27;
      if ( v27 )
        _InterlockedIncrement(v27 + 70);
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v19 + 2));
      *((_BYTE *)v19 + 273) = v18;
      tip2::test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>::~test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>((void **)&v24);
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v27 + 2));
      tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::~test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>((__int64)v26);
    }
    if ( *(_DWORD *)(a5 + 16) == -202 )
    {
      if ( *(_QWORD *)this )
        CSearchPropSheet::_SaveAdvSearchDlg(this);
      return 1;
    }
  }
  return v5;
}
