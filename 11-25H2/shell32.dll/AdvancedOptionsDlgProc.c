/*
 * XREFs of ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59203365@@@wil@@U?$ExpiredFeatureBase@UFeatureTraitsBase@details@wil@@W4EmptyVariant@23@$0A@@2@@wil@@YA_NXZ
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateAndConfirm@MessageBoxConfirmation@@SAJHHHPEAUHWND__@@AEAW4CONFIRMATIONRESPONSE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MessageBoxHelper::ShellMessageBoxTextScaled___8
 */

_BOOL8 __fastcall AdvancedOptionsDlgProc(HWND hDlg, int a2, __int16 a3, struct tagNMHDR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rsi
  __int64 v10; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rbx
  HWND Parent; // rax
  HWND v21; // rcx
  LRESULT v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  PropSheetAccAnnotation *v25; // rcx
  PropSheetAccAnnotation *v26; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-39h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-31h] BYREF
  __int128 v29; // [rsp+40h] [rbp-29h]
  _BYTE v30[56]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v31; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v9 = WindowLongPtrW;
  if ( a2 != 272 )
  {
    if ( !WindowLongPtrW )
    {
      return 0LL;
    }
    switch ( a2 )
    {
      case 2:
        v23 = *(_QWORD *)(WindowLongPtrW + 16);
        if ( v23 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 32LL))(v23, 1LL);
          v24 = *(_QWORD *)(v9 + 16);
          *(_QWORD *)(v9 + 16) = 0LL;
          if ( v24 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
        }
        v25 = *(PropSheetAccAnnotation **)(v9 + 40);
        if ( v25 )
        {
          PropSheetAccAnnotation::ClearAllHwndAccProperties(v25);
          v26 = *(PropSheetAccAnnotation **)(v9 + 40);
          if ( v26 )
          {
            PropSheetAccAnnotation::`scalar deleting destructor'(v26);
          }
          *(_QWORD *)(v9 + 40) = 0LL;
        }
        LocalFree((HLOCAL)v9);
        SetWindowLongPtrW(hDlg, 16, 0LL);
        return 0LL;
      case 78:
        AdvancedDlgOnNotify((HWND *)WindowLongPtrW, a4);
        return 1LL;
      case 123:
        if ( a4 != (struct tagNMHDR *)-1LL )
        {
          v21 = *(HWND *)(WindowLongPtrW + 8);
          Point.x = (__int16)a4;
          Point.y = SWORD1(a4);
          v29 = 0LL;
          ScreenToClient(v21, &Point);
          v22 = SendMessageW(*(HWND *)(v9 + 8), 0x1111u, 0LL, (LPARAM)&Point);
          if ( v22 )
          {
            SendMessageW(*(HWND *)(v9 + 8), 0x110Bu, 9uLL, v22);
          }
        }
        return 0LL;
    }
    if ( a2 != 273 )
    {
      return 0LL;
    }
    if ( a3 == 30121 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 16) + 32LL))(*(_QWORD *)(WindowLongPtrW + 16));
      Parent = GetParent(hDlg);
      SendMessageW(Parent, 0x468u, (WPARAM)hDlg, 0LL);
      goto LABEL_34;
    }
    if ( a3 != 30122 )
    {
      if ( a3 != 30123 )
      {
        return 0LL;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
      {
        LODWORD(ppv) = 4;
        v13 = MessageBoxConfirmation::CreateAndConfirm(0x7643u, 0x418Fu, 30276, hDlg, (enum CONFIRMATIONRESPONSE *)&ppv);
        if ( v13 >= 0 )
        {
          if ( (_DWORD)ppv )
          {
            return 0LL;
          }
          v14 = 6;
          goto LABEL_17;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          478LL,
          (__int64)"shell\\shell32\\unicpp\\advanced.cpp",
          (const char *)(unsigned int)v13);
      }
      v14 = MessageBoxHelper::ShellMessageBoxTextScaled___8(v12, hDlg, (const WCHAR *)0x7644);
LABEL_17:
      if ( v14 == 6 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v9 + 24) + 40LL);
        if ( v15 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 160LL))(v15);
        }
LABEL_20:
        *(_DWORD *)(*(_QWORD *)(v9 + 24) + 36LL) = 1;
LABEL_34:
        *(_DWORD *)(v9 + 32) = 1;
        return 0LL;
      }
      return 0LL;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
    {
      LODWORD(ppv) = 4;
      v17 = MessageBoxConfirmation::CreateAndConfirm(0x7643u, 0x418Fu, 30277, hDlg, (enum CONFIRMATIONRESPONSE *)&ppv);
      if ( v17 >= 0 )
      {
        if ( (_DWORD)ppv )
        {
          return 0LL;
        }
        v18 = 6;
        goto LABEL_27;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        516LL,
        (__int64)"shell\\shell32\\unicpp\\advanced.cpp",
        (const char *)(unsigned int)v17);
    }
    v18 = MessageBoxHelper::ShellMessageBoxTextScaled___8(v16, hDlg, (const WCHAR *)0x7645);
LABEL_27:
    if ( v18 == 6 )
    {
      ppv = 0LL;
      if ( CoCreateInstance(&CLSID_InfoBarManager, 0LL, 1u, &GUID_9040e4e1_1ef9_4949_a379_36bc095d1ce4, &ppv) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 40LL))(ppv);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v19 = *(_QWORD *)(v9 + 24);
      IUnknown_Exec(*(_QWORD *)(v19 + 40), (__int64)&CGID_DefView, 1LL, 0LL, 0LL, 0LL);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(v19 + 48) + 32LL))(
        *(_QWORD *)(v19 + 48),
        0LL,
        0LL,
        1LL);
      goto LABEL_20;
    }
    return 0LL;
  }
  if ( wil::IsAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_59203365>,wil::ExpiredFeatureBase<wil::details::FeatureTraitsBase,enum wil::details::EmptyVariant,0>>() )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>>((struct wil::details::IFailureCallback *)v30);
    LOBYTE(v10) = 1;
    AllowDarkModeForWindowWithParentFallback((__int64)hDlg, v10);
    tip2::details::shared_data<0,0,0>::complete_without_lock(v31 + 8);
    tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::~test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>((__int64)v30);
  }
  return AdvancedDlgInit(hDlg, (__int64)a4);
}
