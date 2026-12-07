/*
 * XREFs of ?TryAcquireShutdownLockAfterInitAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@PEB_W@Z
 * Callers:
 *     UnderlayInstance::HandleSystemDismissRequestedAsync$_ResumeCoro$1
 *     UnderlayInstance::OnConversationEnded$_ResumeCoro$1
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::TryAcquireShutdownLockAfterInitAsync$_InitCoro$2
 */

__int64 *__fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::TryAcquireShutdownLockAfterInitAsync(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  void *v6; // rax
  int v8; // [rsp+118h] [rbp+10h] BYREF

  v6 = operator new(208LL);
  v8 = 0;
  xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::TryAcquireShutdownLockAfterInitAsync__InitCoro_2(
    &v8,
    (__int64)v6 + 16,
    a2,
    a3,
    a1);
  return a2;
}
