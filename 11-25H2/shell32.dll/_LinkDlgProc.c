/*
 * XREFs of ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEBQEBG@PropertySheetTelemetry@@SAXAEBQEBG00@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z
 *     ?_StopThread@@YAXPEAULINKPROP_DATA@@@Z
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 *     ?SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z
 *     _SaveLinkWithElevation
 *     SetPathWordBreakProc
 *     SHFusionDialogBoxParam
 */

__int64 __fastcall _LinkDlgProc(HWND hWnd, int a2, int a3, __int64 a4)
{
  __int64 v8; // rdx
  LONG_PTR WindowLongPtrW; // rdi
  UINT v10; // eax
  HWND WindowW; // rdi
  HWND LastActivePopup; // rax
  HWND v14; // rax
  HWND Parent; // rax
  HWND v16; // rax
  LONG_PTR v17; // rdi
  HWND DlgItem; // rax
  HWND v19; // rax
  HWND v20; // rax
  HWND v21; // rax
  PropSheetAccAnnotation *v22; // rax
  LONG_PTR v23; // r8
  PropSheetAccAnnotation *v24; // rcx
  PropSheetAccAnnotation *v25; // rcx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  switch ( a2 )
  {
    case 2:
      if ( WindowLongPtrW )
      {
        ReplaceDlgIcon(*(HWND *)(WindowLongPtrW + 16), 13057, 0LL);
        _StopThread((struct LINKPROP_DATA *)WindowLongPtrW);
        v24 = *(PropSheetAccAnnotation **)(WindowLongPtrW + 1120);
        if ( v24 )
        {
          PropSheetAccAnnotation::ClearAllHwndAccProperties(v24);
          v25 = *(PropSheetAccAnnotation **)(WindowLongPtrW + 1120);
          if ( v25 )
          {
            PropSheetAccAnnotation::`scalar deleting destructor'(v25);
          }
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
          {
            _StopThread((struct LINKPROP_DATA *)WindowLongPtrW);
          }
          if ( (int)SaveLinkWithElevation(WindowLongPtrW, 0LL) >= 0 )
          {
            return 1LL;
          }
          v23 = 2LL;
          break;
        case 0xFFFFFF37:
          v23 = (unsigned int)_ValidateLink((HWND *)WindowLongPtrW, v8) == 0;
          break;
        default:
          return 1LL;
      }
      SetWindowLongPtrW(hWnd, 0, v23);
      return 1LL;
    case 272:
      v17 = *(_QWORD *)(a4 + 48);
      SetWindowLongPtrW(hWnd, 16, v17);
      *(_QWORD *)(v17 + 16) = hWnd;
      if ( *(_BYTE *)(v17 + 1116) )
      {
        SendDlgItemMessageW(hWnd, 13058, 0xCFu, 1uLL, 0LL);
        SendDlgItemMessageW(hWnd, 13058, 0xC5u, 0LL, 0LL);
      }
      else
      {
        SendDlgItemMessageW(hWnd, 13058, 0xC5u, 0x103uLL, 0LL);
      }
      DlgItem = GetDlgItem(hWnd, 13058);
      SetPathWordBreakProc((__int64)DlgItem);
      SendDlgItemMessageW(hWnd, 12290, 0xC5u, 0x103uLL, 0LL);
      v19 = GetDlgItem(hWnd, 12290);
      SetPathWordBreakProc((__int64)v19);
      SendDlgItemMessageW(hWnd, 13313, 0xC5u, 0x103uLL, 0LL);
      SendDlgItemMessageW(hWnd, 13316, 0x403u, 0xFuLL, 6LL);
      v20 = GetDlgItem(hWnd, 13058);
      SHAutoComplete(v20, 0);
      v21 = GetDlgItem(hWnd, 12290);
      SHAutoComplete(v21, 0);
      _UpdateLinkDlg((struct LINKPROP_DATA *)v17);
      *(_DWORD *)(v17 + 48) = 1;
      if ( *(_QWORD *)(v17 + 56) )
      {
        SHCreateThread(
          (LPTHREAD_START_ROUTINE)LinkCheckThreadProc,
          (void *)v17,
          0,
          (LPTHREAD_START_ROUTINE)_LinkAddRefSyncCallBack);
      }
      *(_DWORD *)(v17 + 36) = 0;
      v22 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v22 )
      {
        *(_QWORD *)v22 = 0LL;
        *((_QWORD *)v22 + 1) = 0LL;
      }
      else
      {
        v22 = 0LL;
      }
      *(_QWORD *)(v17 + 1120) = v22;
      if ( v22 )
      {
        PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v22, *(HWND *)(v17 + 16));
      }
      return 1LL;
  }
  if ( a2 != 273 )
  {
    v10 = g_msgActivateDesktop;
    if ( !g_msgActivateDesktop )
    {
      v10 = RegisterWindowMessageW(L"ActivateDesktop");
      g_msgActivateDesktop = v10;
    }
    if ( a2 == v10 )
    {
      WindowW = FindWindowW(L"Progman", 0LL);
      LastActivePopup = GetLastActivePopup(WindowW);
      if ( LastActivePopup )
      {
        SwitchToThisWindow(LastActivePopup, 1);
      }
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
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)&off_180659160,
          (__int64 *)&off_180659168,
          (__int64 *)&off_180659170);
      }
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
        v16 = GetParent(hWnd);
        SendMessageW(v16, 0x468u, (WPARAM)hWnd, 0LL);
        *(_DWORD *)(WindowLongPtrW + 36) = 1;
        if ( *(_DWORD *)(WindowLongPtrW + 44) )
        {
          if ( *(_DWORD *)(WindowLongPtrW + 48) )
          {
            SetEvent(*(HANDLE *)(WindowLongPtrW + 56));
          }
        }
      }
      return 1LL;
    case 0x3406u:
      if ( !(unsigned int)SHFindLinkTarget(*(HWND *)(WindowLongPtrW + 16), *(struct IShellLinkW **)(WindowLongPtrW + 8)) )
      {
        _UpdateLinkDlg((struct LINKPROP_DATA *)WindowLongPtrW);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)&off_180659160,
          (__int64 *)&off_180659168,
          (__int64 *)&off_180659180);
      }
      return 1LL;
    case 0x3407u:
      if ( (unsigned int)_DoPickIcon((struct LINKPROP_DATA *)WindowLongPtrW) )
      {
LABEL_25:
        *(_DWORD *)(WindowLongPtrW + 36) = 1;
      }
      break;
    case 0x3408u:
      if ( HIWORD(a3) == 1 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
        {
          PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
            (__int64 *)&off_180659160,
            (__int64 *)&off_180659168,
            (__int64 *)&off_180659178);
        }
        v14 = GetParent(hWnd);
        SendMessageW(v14, 0x468u, (WPARAM)hWnd, 0LL);
        goto LABEL_25;
      }
      break;
    default:
      return 0LL;
  }
  return 1LL;
}
