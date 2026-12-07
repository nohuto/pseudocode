/*
 * XREFs of ?OnUwpWindowWatcherStopped@UwpWindowManagerBridge@@AEAAJPEAUIUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?WindowEventDispatcher_OnAppViewWatcherStopped@ViewManagerInteropTraceLogging@@SAXXZ
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_71ff6fbdffe959cf5c08784a2795046e___
 */

__int64 __fastcall UwpWindowManagerBridge::OnUwpWindowWatcherStopped(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowLifecycleWatcher *a2,
        struct IInspectable *a3)
{
  DWORD CurrentThreadId; // eax
  __int64 v5; // rcx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+48h] [rbp+20h] BYREF

  ViewManagerInteropTraceLogging::WindowEventDispatcher_OnAppViewWatcherStopped();
  wil::AcquireSRWLockExclusive(&v8, this + 32);
  v7 = this;
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(this) = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_71ff6fbdffe959cf5c08784a2795046e___(
                    v5,
                    CurrentThreadId,
                    &v7);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
  return (unsigned int)this;
}
