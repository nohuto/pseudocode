/*
 * XREFs of ?InternalShutdownAsync@SnapFlyoutHost@@AEAA?AUfire_and_forget@winrt@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?DismissForTargetWindow@SnapFlyoutHost@@QEAAXPEAUHWND__@@@Z
 *     ?OnForegroundChange@SnapFlyoutHost@@QEAAXXZ
 *     SnapFlyoutHost::HideAsync$_ResumeCoro$1
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_89d43c20f0f7bb0e860cd8602b20fbb7___::Invoke
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SnapFlyoutHost::InternalShutdownAsync$_InitCoro$2
 */

_BYTE *__fastcall SnapFlyoutHost::InternalShutdownAsync(__int64 a1, _BYTE *a2, __int64 a3)
{
  void *v6; // rax
  int v8; // [rsp+D8h] [rbp+10h] BYREF

  v6 = operator new(144LL);
  v8 = 0;
  SnapFlyoutHost::InternalShutdownAsync__InitCoro_2(&v8, (__int64)v6, a2, a3, a1);
  return a2;
}
