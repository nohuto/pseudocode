/*
 * XREFs of ?GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z
 *     ?GetApplicationViewImageName@Win32ApplicationViewHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIWin32ApplicationView@@@Z
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?SetViewState@CWin32ApplicationView@@UEAAJI@Z
 *     ?TryGetViewPropertySetFromHintsForWin32@Win32ApplicationViewHelpers@@YA?AV?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@PEAUIWin32ApplicationView@@_N@Z
 *     _lambda_4cc743d1a7d2ab9cdba1fde245759aa2_::operator()
 *     _lambda_f58beaf1c957ff853694186b2dae5080_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWin32ApplicationView::GetWindow(CWin32ApplicationView *this, HWND *a2)
{
  _QWORD **v2; // rcx
  HWND (__fastcall *v3)(CClassicWindowExternal *__hidden); // rax

  v2 = (_QWORD **)*((_QWORD *)this + 8);
  v3 = (HWND (__fastcall *)(CClassicWindowExternal *__hidden))(*v2)[3];
  if ( v3 == CClassicWindowExternal::GetWindow )
  {
    v3 = *(HWND (__fastcall **)(CClassicWindowExternal *__hidden))(*v2[7] + 24LL);
  }
  *a2 = (HWND)((__int64 (*)(void))v3)();
  return 0LL;
}
