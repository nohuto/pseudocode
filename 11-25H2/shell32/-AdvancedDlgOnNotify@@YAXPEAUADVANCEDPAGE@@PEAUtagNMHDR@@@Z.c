/*
 * XREFs of ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x18051A95C
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18051AC10 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800C61A0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C622C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$FolderOptionsTabSwitch@AEAY0BAA@GAEA_N@FolderOptionsTelemetry@@SAXAEAY0BAA@GAEA_N@Z @ 0x1804D0158 (--$FolderOptionsTabSwitch@AEAY0BAA@GAEA_N@FolderOptionsTelemetry@@SAXAEAY0BAA@GAEA_N@Z.c)
 *     ??$IsAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59203365@@@wil@@U?$ExpiredFeatureBase@UFeatureTraitsBase@details@wil@@W4EmptyVariant@23@$0A@@2@@wil@@YA_NXZ @ 0x1804D01CC (--$IsAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_59203365@@@wil@@U-$ExpiredFeatureBase@UFe.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D0D00 (--1-$test_data_control@V-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@det.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D0D70 (--1-$test_watcher@V-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@t.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18051A4E8 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppli.c)
 *     ?Tree_OnNotify@@YAXPEAUADVANCEDPAGE@@@Z @ 0x18051B1A0 (-Tree_OnNotify@@YAXPEAUADVANCEDPAGE@@@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x18054580C (BroadcastAdvancedSettingChangeAsync.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall AdvancedDlgOnNotify(HWND *a1, struct tagNMHDR *a2)
{
  __int64 v4; // rcx
  char v5; // r15
  HWND v6; // rcx
  HWND Ancestor; // rax
  HRESULT WindowAttribute; // eax
  volatile signed __int32 *v9; // rbx
  int v10; // r14d
  volatile signed __int32 *v11; // rbx
  bool v12; // r14
  volatile signed __int32 *v13; // rbx
  UINT code; // eax
  HWND v15; // rdi
  void (__fastcall *v16)(HWND, LRESULT); // rbx
  LRESULT v17; // rax
  HWND v18; // rbx
  HWND Parent; // rax
  HWND v20; // rcx
  __int64 v21; // [rsp+28h] [rbp-E0h] BYREF
  volatile signed __int32 *v22; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v23; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v24; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD pvAttribute[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v26[56]; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v27; // [rsp+90h] [rbp-78h]
  WCHAR String[256]; // [rsp+98h] [rbp-70h] BYREF

  SetWindowLongPtrW(*a1, 0, 0LL);
  if ( wil::IsAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_59203365>,wil::ExpiredFeatureBase<wil::details::FeatureTraitsBase,enum wil::details::EmptyVariant,0>>()
    && a2->code == -200 )
  {
    GetWindowTextW(*a1, String, 512);
    LOBYTE(v21) = ShouldAppsUseDarkMode(v4);
    v5 = v21;
    FolderOptionsTelemetry::FolderOptionsTabSwitch<unsigned short (&)[256],bool &>((__int64)String, &v21);
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>>((struct wil::details::IFailureCallback *)v26);
    v6 = *a1;
    pvAttribute[0] = 0;
    Ancestor = GetAncestor(v6, 2u);
    WindowAttribute = DwmGetWindowAttribute(Ancestor, 0x14u, pvAttribute, 4u);
    v9 = v27;
    v10 = WindowAttribute;
    v22 = v27;
    if ( v27 )
      _InterlockedIncrement(v27 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v9 + 2));
    *((_DWORD *)v9 + 69) = v10;
    tip2::test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>::~test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>((void **)&v22);
    v11 = v27;
    v23 = v27;
    if ( v27 )
      _InterlockedIncrement(v27 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v11 + 2));
    *((_BYTE *)v11 + 272) = v5;
    tip2::test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>::~test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>((void **)&v23);
    v12 = v10 >= 0 && pvAttribute[0];
    v13 = v27;
    v24 = v27;
    if ( v27 )
      _InterlockedIncrement(v27 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v13 + 2));
    *((_BYTE *)v13 + 273) = v12;
    tip2::test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>::~test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>((void **)&v24);
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v27 + 2));
    tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::~test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>((__int64)v26);
  }
  code = a2->code;
  if ( code == -412 )
  {
    if ( LOWORD(a2[1].hwndFrom) == 32 )
    {
      v15 = a1[2];
      v16 = *(void (__fastcall **)(HWND, LRESULT))(*(_QWORD *)v15 + 40LL);
      v17 = SendMessageW(a1[1], 0x110Au, 9uLL, 0LL);
      v16(v15, v17);
      v18 = *a1;
      Parent = GetParent(*a1);
      SendMessageW(Parent, 0x468u, (WPARAM)v18, 0LL);
      v20 = *a1;
      *((_DWORD *)a1 + 8) = 1;
      SetWindowLongPtrW(v20, 0, 1LL);
    }
  }
  else if ( code == -202 )
  {
    if ( *((_DWORD *)a1 + 8) )
    {
      (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)a1[2] + 32LL))(a1[2], 0LL);
      BroadcastAdvancedSettingChangeAsync();
    }
  }
  else if ( (code == -3 || code == -2) && a2->idFrom == 30120 )
  {
    Tree_OnNotify((struct ADVANCEDPAGE *)a1);
  }
}
