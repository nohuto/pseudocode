/*
 * XREFs of ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@22@Z
 *     ?TryGetViewPropertySetFromHintsForWin32@Win32ApplicationViewHelpers@@YA?AV?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@PEAUIWin32ApplicationView@@_N@Z
 *     ?UpdateAppId@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z
 *     ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?GetAppUserModelId@CClassicWindowExternal@@UEAAJPEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWin32ApplicationView::GetAppUserModelId(CWin32ApplicationView *this, unsigned __int16 **a2)
{
  CClassicWindowExternal *v2; // rcx
  __int64 (__fastcall *v3)(CClassicWindowExternal *, unsigned __int16 **); // rax

  v2 = (CClassicWindowExternal *)*((_QWORD *)this + 27);
  v3 = *(__int64 (__fastcall **)(CClassicWindowExternal *, unsigned __int16 **))(*(_QWORD *)v2 + 32LL);
  if ( v3 == CClassicWindowExternal::GetAppUserModelId )
  {
    return CClassicWindowExternal::GetAppUserModelId(v2, a2);
  }
  else
  {
    return v3(v2, a2);
  }
}
