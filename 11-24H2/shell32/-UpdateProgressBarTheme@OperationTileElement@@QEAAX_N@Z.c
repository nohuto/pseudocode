/*
 * XREFs of ?UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z @ 0x1803B9E88
 * Callers:
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B7250 (-OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803B7830 (-OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x1800A5178 (-IsHighContrast@@YAHXZ.c)
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1800D4FA8 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x18014BFB0 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803C1584 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_1803C1584.c)
 */

void __fastcall OperationTileElement::UpdateProgressBarTheme(OperationTileElement *this, char a2)
{
  HWND ProgressHWND; // rax
  __int64 v5; // rcx
  HWND v6; // rbx
  HRESULT v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned __int8 v10; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
  ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(this);
  v6 = ProgressHWND;
  if ( ProgressHWND )
  {
    if ( a2 )
      SetDarkModeForWindows::AllowDarkModeForWindow((OperationTileElement *)((char *)this + 200), ProgressHWND, 1, 3u);
    if ( !(unsigned __int8)ShouldAppsUseDarkMode(v5) || (unsigned int)IsHighContrast() )
    {
      v7 = SetWindowTheme(v6, 0LL, 0LL);
      if ( v7 < 0 )
      {
        v9 = 725LL;
        goto LABEL_10;
      }
    }
    else
    {
      v7 = SetWindowTheme(v6, L"CopyEngine", 0LL);
      if ( v7 < 0 )
      {
        v9 = 721LL;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v9,
          (int)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)v7);
      }
    }
    v10 = ShouldAppsUseDarkMode(v8);
    SendMessageW(v6, 0x31Au, (v10 ^ 1LL) - 4, 3LL);
  }
}
