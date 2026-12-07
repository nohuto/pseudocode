/*
 * XREFs of ?OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ
 *     DPA_EnumCallback
 */

void __fastcall CMultimonWallpaperState::OnDisplayChanged(HDPA *this, bool *a2)
{
  int refreshed; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  DPA_EnumCallback(*this, CMultimonWallpaperState::s_ResetLiveDataCB, 0LL);
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(this + 1));
  refreshed = CMultimonWallpaperState::RefreshDisplayConfig((CMultimonWallpaperState *)this, a2);
  if ( refreshed < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5825LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)refreshed);
  }
}
