/*
 * XREFs of ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801DD8F0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     RemoveWindowSubclass @ 0x1800B9C34 (RemoveWindowSubclass.c)
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z @ 0x1800E67A0 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180188FF8 (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801A94E0 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18020E904 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18021A170 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@0@XZ @ 0x1802B2FA4 (--$open@V-$tip_test@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@@tip2@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802B43BC (--1-$com_ptr_t@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802B45E8 (--1-$test_data_control@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEA.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@1@XZ @ 0x1802B4998 (--C-$tip_test@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$tes.c)
 *     ?AutoCompleteSelected@RunDialogLoggingTelemetry@@SAXXZ @ 0x1802B50D0 (-AutoCompleteSelected@RunDialogLoggingTelemetry@@SAXXZ.c)
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x1802B5110 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     ?Cancel@RunDialogLoggingTelemetry@@SAXXZ @ 0x1802B52D8 (-Cancel@RunDialogLoggingTelemetry@@SAXXZ.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1802B561C (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     _anonymous_namespace_::CreateAndInitializeAutoComplete @ 0x1802B570C (_anonymous_namespace_--CreateAndInitializeAutoComplete.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x1802B5DA8 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 *     ?DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1802B5E88 (-DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?ExitRunDlg@CRunDlg@@AEAAXH@Z @ 0x1802B6548 (-ExitRunDlg@CRunDlg@@AEAAXH@Z.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B7FE4 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B8068 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B8630 (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?MRUSelChange@@YAXPEAUHWND__@@@Z @ 0x1802B8D9C (-MRUSelChange@@YAXPEAUHWND__@@@Z.c)
 *     ?OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B97C4 (-OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802BC3B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4R.c)
 *     EnableOKButtonFromID @ 0x1805469F8 (EnableOKButtonFromID.c)
 *     SetModeBias @ 0x18054A614 (SetModeBias.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RunDlgProc(HWND a1, int a2, HDC a3, HWND a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  __int64 v19; // rbx
  HWND v20; // rax
  unsigned int Window; // eax
  int v22; // edx
  HWND v23; // rax
  unsigned int v24; // eax
  int v25; // edx
  unsigned __int64 v27; // r15
  LPARAM v28; // rcx
  int v29; // eax
  int v30; // edx
  HWND v31; // rax
  HMODULE ModuleHandleW; // rax
  HICON IconW; // rax
  HWND v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // eax
  const char *v38; // rdx
  const char *v39; // rax
  __int64 v40; // r9
  __int16 v41; // r10
  __int64 v42; // rcx
  const char *v43; // rdx
  const char *v44; // rax
  __int64 v45; // r9
  HWND DlgItem; // rax
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-49h] BYREF
  __int64 v48; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v49[16]; // [rsp+88h] [rbp+Fh] BYREF

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
  {
    if ( WindowLongPtrW )
      PropSheetAccAnnotation::ClearAllHwndAccProperties((PropSheetAccAnnotation *)(WindowLongPtrW + 264));
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    {
      if ( v9 )
      {
        wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(v9 + 104);
        if ( (*(_BYTE *)(v9 + 64) & 0x40) != 0 )
        {
          DlgItem = GetDlgItem(a1, 12298);
          if ( DlgItem )
          {
            RemoveWindowSubclass(DlgItem, RunDlgComboBoxSubclassProc, 0LL);
            *(_DWORD *)(v9 + 64) &= ~0x40u;
          }
        }
      }
    }
    return 1LL;
  }
  v11 = v10 - 13;
  if ( !v11 )
  {
    v37 = *(_DWORD *)(WindowLongPtrW + 64);
    if ( (v37 & 2) == 0 && *(char *)(v9 + 56) >= 0 )
    {
      *(_DWORD *)(v9 + 64) = v37 | 2;
      PostMessageW(a1, 0x8000u, 0LL, 0LL);
    }
    if ( *(_QWORD *)(v9 + 72) )
    {
      memset_0(&Paint, 0, sizeof(Paint));
      BeginPaint(a1, &Paint);
      CRunDlg::DrawBackground((CRunDlg *)v9, a1, Paint.hdc);
      EndPaint(a1, &Paint);
      tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>>(&v48);
      if ( v48 && tip2::details::shared_data<1,0,0>::is_running(v48 + 8) )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
        {
          if ( (*(_BYTE *)(v9 + 64) & 0x20) != 0 )
          {
            tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::operator->(
              &v48,
              v49);
            v39 = tip2::details::reason_string(
                    (tip2::details *)"RunDialogLaunchTipTest::reason::success_run_dialog_presented_comctl6_dark",
                    v38);
            if ( !*(_BYTE *)(v40 + 160) )
            {
              *(_BYTE *)(v40 + 160) = 1;
              *(_WORD *)(v40 + 162) = v41;
              *(_QWORD *)(v40 + 168) = v39;
            }
            v42 = v40;
          }
          else
          {
            tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::operator->(
              &v48,
              v49);
            v44 = tip2::details::reason_string(
                    (tip2::details *)"RunDialogLaunchTipTest::reason::success_run_dialog_presented",
                    v43);
            if ( !*(_BYTE *)(v45 + 168) )
            {
              *(_BYTE *)(v45 + 168) = 1;
              *(_WORD *)(v45 + 170) = 1;
              *(_QWORD *)(v45 + 176) = v44;
            }
            v42 = v45 + 8;
          }
        }
        else
        {
          *(_BYTE *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::operator->(
                                  &v48,
                                  v49)
                   + 272LL) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>(v49);
          v42 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::operator->(
                             &v48,
                             v49)
              + 8LL;
        }
        tip2::details::shared_data<1,0,0>::complete_helper(v42, 2048, 0xAu);
        tip2::test_data_control<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>(v49);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>,wil::err_returncode_policy>(&v48);
      return 1LL;
    }
    return 0LL;
  }
  v12 = v11 - 11;
  if ( !v12 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
      CRunDlg::OnSettingChange((CRunDlg *)v9, a1);
    return 0LL;
  }
  v13 = v12 - 246;
  if ( !v13 )
  {
    ModuleHandleW = GetModuleHandleW(L"SHELL32");
    IconW = LoadIconW(ModuleHandleW, (LPCWSTR)0xA0);
    SendMessageW(a1, 0x80u, 0LL, (LPARAM)IconW);
    *((_QWORD *)a4 + 2) = a1;
    *((_DWORD *)a4 + 16) = (_DWORD)a4[16] & 0xFFFFFFF2 | 0xC;
    CRunDlg::InitRunDlg((CRunDlg *)a4, a1);
    SetForegroundWindow(a1);
    v34 = GetDlgItem(a1, 12298);
    SetFocus(v34);
    CRunDlg::InitRunDlg2((LPDROPTARGET)a4, a1);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v35,
        &Shell32_RunFileDlgDisplayed_Info,
        v36,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v49);
    return 0LL;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    switch ( (unsigned __int16)a3 )
    {
      case 1u:
        v31 = GetDlgItem(a1, 12298);
        if ( !SendMessageW(v31, 0x100u, 0xDuLL, 1835009LL) )
          return 1LL;
        if ( !CRunDlg::OKPushed((CRunDlg *)v9) )
        {
          if ( (*(_BYTE *)(v9 + 56) & 0x20) != 0 )
            return 1LL;
          g_bCheckRunInSep = 0;
LABEL_39:
          if ( g_hCheckNow )
            SetEvent(g_hCheckNow);
          return 1LL;
        }
        v30 = 1;
        break;
      case 2u:
        RunDialogLoggingTelemetry::Cancel();
        v30 = 0;
        break;
      case 9u:
        return 1LL;
      case 0x3000u:
        CRunDlg::BrowsePushed((CRunDlg *)WindowLongPtrW);
        goto LABEL_39;
      case 0x300Au:
        v27 = (unsigned __int64)a3 >> 16;
        switch ( (unsigned __int16)v27 )
        {
          case 1u:
            if ( WindowLongPtrW )
            {
              v29 = *(_DWORD *)(WindowLongPtrW + 64);
              if ( (v29 & 4) != 0 )
              {
                *(_DWORD *)(v9 + 64) = v29 & 0xFFFFFFFB;
              }
              else
              {
                RunDialogLoggingTelemetry::AutoCompleteSelected();
                *(_DWORD *)(v9 + 64) &= ~8u;
              }
            }
            MRUSelChange(a1);
            goto LABEL_39;
          case 3u:
            v28 = 1LL;
            break;
          case 4u:
            v28 = 0LL;
            break;
          case 5u:
          case 9u:
            if ( WindowLongPtrW )
              *(_DWORD *)(WindowLongPtrW + 64) &= ~8u;
            EnableOKButtonFromID(a1);
            goto LABEL_39;
          default:
            return 1LL;
        }
        SetModeBias(v28);
        return 1LL;
      default:
        return 0LL;
    }
    CRunDlg::ExitRunDlg((CRunDlg *)v9, v30);
    return 1LL;
  }
  v15 = v14 - 39;
  if ( v15 )
  {
    v16 = v15 - 480;
    if ( v16 )
    {
      v17 = v16 - 2;
      if ( v17 )
      {
        if ( v17 == 31974 )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
          {
            v18 = *(_DWORD *)(v9 + 64);
            v19 = v9 + 104;
            wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(v19);
            v20 = GetDlgItem(a1, 12298);
            Window = (unsigned int)GetWindow(v20, 5u);
            anonymous_namespace_::CreateAndInitializeAutoComplete(
              Window,
              v22,
              -__CFSHR__(v18, 5),
              -__CFSHR__(v18, 6),
              v19);
          }
          else
          {
            v23 = GetDlgItem(a1, 12298);
            v24 = (unsigned int)GetWindow(v23, 5u);
            anonymous_namespace_::CreateAndInitializeAutoComplete(v24, v25, 0, 0, 0LL);
          }
          return 1LL;
        }
      }
      else
      {
        CRunDlg::DestroyThemeData((CRunDlg *)WindowLongPtrW);
        CRunDlg::InitThemeData((CRunDlg *)v9, a1);
      }
      return 0LL;
    }
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
      || !*(_QWORD *)(v9 + 72)
      || (*(_BYTE *)(v9 + 64) & 0x20) == 0 )
    {
      return 0LL;
    }
    CRunDlg::DrawBackground((CRunDlg *)v9, a1, a3);
    return 1LL;
  }
  if ( !*(_QWORD *)(WindowLongPtrW + 72) )
    return 0LL;
  SetBkMode(a3, 1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
    && (*(_BYTE *)(v9 + 64) & 0x20) != 0
    && a4 == GetDlgItem(a1, 12307) )
  {
    SetBkColor(a3, 0);
  }
  return *(_QWORD *)(v9 + 80);
}
