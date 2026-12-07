/*
 * XREFs of ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectDevicesPrinters@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TryRedirectApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_ExecuteApplet(
        CControlPanelCategoryModuleInner *this,
        ITEMIDLIST *a2)
{
  CControlPanelCategoryModuleInner *v4; // rcx
  unsigned int v5; // ebx
  CControlPanelCategoryModuleInner *v7; // rcx
  IUnknown *v8; // rcx
  HWND phwnd; // [rsp+20h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::GetImpl'::`2'::impl,
    1u,
    0);
  v5 = 0;
  if ( (int)CControlPanelCategoryModuleInner::TryRedirectApplet(v4, a2) >= 0 )
  {
    return 0LL;
  }
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = a2;
  if ( !CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(v7, a2) )
  {
    v8 = (IUnknown *)*((_QWORD *)this + 27);
    phwnd = 0LL;
    GetWindowFromSite(v8, &phwnd);
    pExecInfo.hwnd = phwnd;
  }
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v5;
}
