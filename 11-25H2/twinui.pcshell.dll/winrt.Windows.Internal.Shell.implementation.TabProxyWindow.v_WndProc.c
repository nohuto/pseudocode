/*
 * XREFs of ?v_WndProc@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@@KA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LivePreviewForTabs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetWindowLivePreviewAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?SetWindowThumbnailAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?SwitchToTab@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXW4SwitchTabOptions@@@Z
 *     ?TearOutTab@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAX_K@Z
 *     ?WindowTabHostLivePreviewOnTab@WindowTabHostTelemetry@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

LRESULT __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::v_WndProc(
        HWND *this,
        HWND a2,
        __int64 a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v8; // rdi
  UINT v9; // edx
  UINT v10; // edx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  LPARAM v16; // r9
  WPARAM v17; // r8
  HWND v18; // rcx
  HWND v19; // rcx
  signed int v20; // eax
  int v21; // ebx
  const char *v22; // r9
  __int64 v23; // [rsp+0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+20h] [rbp-38h]
  const winrt::hresult_error *v25; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+30h] [rbp-28h] BYREF
  __int128 v27; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  signed int v29; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0LL;
  v24 = 0LL;
  if ( (_DWORD)a3 == winrt::Windows::Internal::Shell::implementation::TabProxyWindow::s_tabSwitchMessageId )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      3u,
      a4);
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SwitchToTab((__int64)(this - 3), a4, v12, v13);
    return v8;
  }
  if ( (_DWORD)a3 == winrt::Windows::Internal::Shell::implementation::TabProxyWindow::s_tabTearOutMessageId )
  {
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TearOutTab(
      (winrt::Windows::Internal::Shell::implementation::TabProxyWindow *)(this - 3),
      lParam);
    return v8;
  }
  v9 = 16;
  switch ( (_DWORD)a3 )
  {
    case 0x10:
      if ( this[3] )
      {
        if ( lParam != 1 )
        {
          SetForegroundWindow(this[4]);
        }
        try
        {
          v19 = this[2];
          v26 = 0;
          v27 = 0LL;
          v20 = (*(__int64 (__fastcall **)(HWND, HWND))(*(_QWORD *)v19 + 88LL))(v19, this[3]);
          winrt::check_hresult(&v29, v20, &v26);
        }
        catch ( winrt::hresult_invalid_argument )
        {
          return v24;
        }
        catch ( const winrt::hresult_error *v25 )
        {
          v21 = *((_DWORD *)v25 + 3);
          if ( !Windows::Internal::Shell::IsRpcDisconnectError((Windows::Internal::Shell *)(unsigned int)v21, (int)&v23) )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              1082LL,
              (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
              v22);
          }
          if ( v21 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1086LL,
              (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
              (const char *)(unsigned int)v21);
          }
          return v24;
        }
      }
      return v8;
    case 0x112:
      if ( !this[3] || a4 != 61536 )
      {
        v10 = 274;
        return DefWindowProcW(a2, v10, a4, lParam);
      }
      v16 = 1LL;
      v17 = 0LL;
      v18 = this[1];
LABEL_19:
      PostMessageW(v18, v9, v17, v16);
      return v8;
    case 0x313:
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SwitchToTab((__int64)(this - 3), 0, a3, a4);
      v16 = lParam;
      v17 = a4;
      v9 = 787;
      v18 = this[4];
      goto LABEL_19;
    case 0x323:
      if ( this[3] )
      {
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowThumbnailAsync(
          (__int64)(this - 3),
          &v29);
      }
      break;
    case 0x326:
      WindowTabHostTelemetry::WindowTabHostLivePreviewOnTab();
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LivePreviewForTabs>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LivePreviewForTabs>::GetImpl'::`2'::impl,
        1u,
        v14,
        v15);
      if ( this[3] )
      {
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowLivePreviewAsync(
          (__int64)(this - 3),
          &v29);
      }
      break;
    default:
      v10 = a3;
      return DefWindowProcW(a2, v10, a4, lParam);
  }
  return v8;
}
