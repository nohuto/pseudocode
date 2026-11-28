/*
 * XREFs of ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180496870
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ @ 0x18020F81C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18022DD90 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1802B561C (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x1802B8E70 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ??$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEBQEBG@PropertySheetTelemetry@@SAXAEBQEBG00@Z @ 0x1802C5E00 (--$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEBQEBG@PropertySheetTelemetry@@SAXAEBQEBG00@Z.c)
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z @ 0x18030F83C (--_GPropSheetAccAnnotation@@QEAAPEAXI@Z.c)
 *     ?SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z @ 0x180495DA0 (-SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x180496000 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_StopThread@@YAXPEAULINKPROP_DATA@@@Z @ 0x180496F20 (-_StopThread@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180496F4C (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x180497AE4 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     _SaveLinkWithElevation @ 0x1804982D8 (_SaveLinkWithElevation.c)
 *     SHFusionDialogBoxParam @ 0x18058BD78 (SHFusionDialogBoxParam.c)
 *     SetPathWordBreakProc @ 0x18058C37C (SetPathWordBreakProc.c)
 */

__int64 __fastcall _LinkDlgProc(HWND hWnd, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rdi
  UINT v9; // eax
  HWND WindowW; // rdi
  HWND LastActivePopup; // rax
  HWND v13; // rax
  HWND Parent; // rax
  HWND v15; // rax
  LONG_PTR v16; // rdi
  HWND v17; // rcx
  WPARAM v18; // r9
  HWND DlgItem; // rax
  HWND v20; // rax
  HWND v21; // rax
  HWND v22; // rax
  PropSheetAccAnnotation *v23; // rax
  LONG_PTR v24; // r8
  PropSheetAccAnnotation *v25; // rcx
  PropSheetAccAnnotation *v26; // rcx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  switch ( a2 )
  {
    case 2:
      if ( WindowLongPtrW )
      {
        ReplaceDlgIcon(*(HWND *)(WindowLongPtrW + 16), 13057, 0LL);
        _StopThread((struct LINKPROP_DATA *)WindowLongPtrW);
        v25 = *(PropSheetAccAnnotation **)(WindowLongPtrW + 1120);
        if ( v25 )
        {
          PropSheetAccAnnotation::ClearAllHwndAccProperties(v25);
          v26 = *(PropSheetAccAnnotation **)(WindowLongPtrW + 1120);
          if ( v26 )
            PropSheetAccAnnotation::`scalar deleting destructor'(v26);
          *(_QWORD *)(WindowLongPtrW + 1120) = 0LL;
        }
      }
      return 1LL;
    case 78:
      switch ( *(_DWORD *)(a4 + 16) )
      {
        case 0xFFFFFF35:
          _StopThread((struct LINKPROP_DATA *)WindowLongPtrW);
          return 1LL;
        case 0xFFFFFF36:
          if ( *(_QWORD *)(a4 + 24) )
            _StopThread((struct LINKPROP_DATA *)WindowLongPtrW);
          if ( (int)SaveLinkWithElevation(WindowLongPtrW, 0LL) >= 0 )
            return 1LL;
          v24 = 2LL;
          break;
        case 0xFFFFFF37:
          v24 = (unsigned int)_ValidateLink((struct LINKPROP_DATA *)WindowLongPtrW) == 0;
          break;
        default:
          return 1LL;
      }
      SetWindowLongPtrW(hWnd, 0, v24);
      return 1LL;
    case 272:
      v16 = *(_QWORD *)(a4 + 48);
      SetWindowLongPtrW(hWnd, 16, v16);
      *(_QWORD *)(v16 + 16) = hWnd;
      v17 = hWnd;
      if ( *(_BYTE *)(v16 + 1116) )
      {
        SendDlgItemMessageW(hWnd, 13058, 0xCFu, 1uLL, 0LL);
        v18 = 0LL;
        v17 = hWnd;
      }
      else
      {
        v18 = 259LL;
      }
      SendDlgItemMessageW(v17, 13058, 0xC5u, v18, 0LL);
      DlgItem = GetDlgItem(hWnd, 13058);
      SetPathWordBreakProc(DlgItem);
      SendDlgItemMessageW(hWnd, 12290, 0xC5u, 0x103uLL, 0LL);
      v20 = GetDlgItem(hWnd, 12290);
      SetPathWordBreakProc(v20);
      SendDlgItemMessageW(hWnd, 13313, 0xC5u, 0x103uLL, 0LL);
      SendDlgItemMessageW(hWnd, 13316, 0x403u, 0xFuLL, 6LL);
      v21 = GetDlgItem(hWnd, 13058);
      SHAutoComplete(v21, 0);
      v22 = GetDlgItem(hWnd, 12290);
      SHAutoComplete(v22, 0);
      _UpdateLinkDlg((struct LINKPROP_DATA *)v16);
      *(_DWORD *)(v16 + 48) = 1;
      if ( *(_QWORD *)(v16 + 56) )
        SHCreateThread(LinkCheckThreadProc, (void *)v16, 0, (LPTHREAD_START_ROUTINE)_LinkAddRefSyncCallBack);
      *(_DWORD *)(v16 + 36) = 0;
      v23 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v23 )
      {
        *(_QWORD *)v23 = 0LL;
        *((_QWORD *)v23 + 1) = 0LL;
      }
      else
      {
        v23 = 0LL;
      }
      *(_QWORD *)(v16 + 1120) = v23;
      if ( v23 )
        PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v23, *(HWND *)(v16 + 16));
      return 1LL;
  }
  if ( a2 != 273 )
  {
    v9 = g_msgActivateDesktop;
    if ( !g_msgActivateDesktop )
    {
      v9 = RegisterWindowMessageW(L"ActivateDesktop");
      g_msgActivateDesktop = v9;
    }
    if ( a2 == v9 )
    {
      WindowW = FindWindowW(L"Progman", 0LL);
      LastActivePopup = GetLastActivePopup(WindowW);
      if ( LastActivePopup )
        SwitchToThisWindow(LastActivePopup, 1);
      SetForegroundWindow(WindowW);
    }
    return 0LL;
  }
  switch ( (unsigned __int16)a3 )
  {
    case 0x3002u:
    case 0x3302u:
      goto LABEL_67;
    case 0x3362u:
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)&off_180659160,
          (__int64 *)&off_180659168,
          (__int64 *)&off_180659170);
      if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x419, hWnd, (DLGPROC)_LinkAdvancedDlgProc, WindowLongPtrW) == 1
        && *(_DWORD *)(WindowLongPtrW + 36) == 1 )
      {
        Parent = GetParent(hWnd);
        SendMessageW(Parent, 0x468u, (WPARAM)hWnd, 0LL);
      }
      return 1LL;
    case 0x3401u:
    case 0x3404u:
LABEL_67:
      if ( HIWORD(a3) == 768 )
      {
        v15 = GetParent(hWnd);
        SendMessageW(v15, 0x468u, (WPARAM)hWnd, 0LL);
        *(_DWORD *)(WindowLongPtrW + 36) = 1;
        if ( *(_DWORD *)(WindowLongPtrW + 44) )
        {
          if ( *(_DWORD *)(WindowLongPtrW + 48) )
            SetEvent(*(HANDLE *)(WindowLongPtrW + 56));
        }
      }
      return 1LL;
    case 0x3406u:
      if ( !(unsigned int)SHFindLinkTarget(*(HWND *)(WindowLongPtrW + 16), *(struct IShellLinkW **)(WindowLongPtrW + 8)) )
        _UpdateLinkDlg((struct LINKPROP_DATA *)WindowLongPtrW);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)&off_180659160,
          (__int64 *)&off_180659168,
          (__int64 *)&off_180659180);
      return 1LL;
    case 0x3407u:
      if ( (unsigned int)_DoPickIcon((struct LINKPROP_DATA *)WindowLongPtrW) )
LABEL_25:
        *(_DWORD *)(WindowLongPtrW + 36) = 1;
      break;
    case 0x3408u:
      if ( HIWORD(a3) == 1 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
          PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
            (__int64 *)&off_180659160,
            (__int64 *)&off_180659168,
            (__int64 *)&off_180659178);
        v13 = GetParent(hWnd);
        SendMessageW(v13, 0x468u, (WPARAM)hWnd, 0LL);
        goto LABEL_25;
      }
      break;
    default:
      return 0LL;
  }
  return 1LL;
}
