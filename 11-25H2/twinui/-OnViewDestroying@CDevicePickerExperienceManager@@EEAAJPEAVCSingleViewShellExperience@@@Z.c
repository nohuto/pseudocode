/*
 * XREFs of ?OnViewDestroying@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801E7D20
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B5918 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     WPP_SF_d @ 0x18016CAA8 (WPP_SF_d.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewDestroying(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  HWND ForegroundWindow; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rdx
  HWND v5; // rcx

  if ( *((_QWORD *)this + 17) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
                                     *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 17),
                                     v4) )
    {
      v5 = (HWND)*((_QWORD *)this + 8);
      if ( v5 )
      {
        if ( !SetForegroundWindow(v5)
          && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x10u,
            (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
            -2147467259);
        }
      }
    }
  }
  return 0LL;
}
