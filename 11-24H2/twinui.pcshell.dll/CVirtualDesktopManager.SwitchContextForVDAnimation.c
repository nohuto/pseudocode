/*
 * XREFs of ?SwitchContextForVDAnimation@CVirtualDesktopManager@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@PEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callers:
 *     ?SwitchDesktopWithAnimation@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z
 *     ?SwitchRemoteDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CVirtualDesktopManager::SwitchContextForVDAnimation$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall CVirtualDesktopManager::SwitchContextForVDAnimation(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3,
        int a4)
{
  void *v7; // rax
  int v9; // [rsp+158h] [rbp+10h] BYREF
  int v10; // [rsp+168h] [rbp+20h] BYREF

  v10 = a4;
  v7 = operator new(256LL);
  v9 = 0;
  CVirtualDesktopManager::SwitchContextForVDAnimation__InitCoro_2(&v9, (__int64)v7 + 112, a2, a3, &v10, a1);
  return a2;
}
