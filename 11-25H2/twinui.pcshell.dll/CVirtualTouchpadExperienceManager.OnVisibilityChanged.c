/*
 * XREFs of ?OnVisibilityChanged@CVirtualTouchpadExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnViewDestroyed@CVirtualTouchpadExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CVirtualTouchpadExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 */

void __fastcall CVirtualTouchpadExperienceManager::OnVisibilityChanged(CVirtualTouchpadExperienceManager *this)
{
  int v1; // edx
  __int64 *v2; // rcx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 26);
  v2 = (__int64 *)((char *)this + 840);
  v5 = v1 != 2;
  try
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
      v2,
      (unsigned int *)&v5);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x413,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
      v3);
  }
}
