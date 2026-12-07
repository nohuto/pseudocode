/*
 * XREFs of ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ
 * Callers:
 *     ?GetFrameworkViewType@CWin32ApplicationView@@UEAAJPEAW4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z
 *     ?GetSwitchWindow@CWin32ApplicationView@@QEBAJPEAPEAUHWND__@@@Z
 *     ?GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z
 *     ?GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 *     ?GetVisibility@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z
 *     ?IsMirrored@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?SetForceActiveWindowAppearance@CWin32ApplicationView@@UEAAJH@Z
 *     ?v_SetCloak@CWin32ApplicationView@@EEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CClassicWindowExternal::GetWindow(CClassicWindowExternal *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 24LL))(*((_QWORD *)this + 7));
}
