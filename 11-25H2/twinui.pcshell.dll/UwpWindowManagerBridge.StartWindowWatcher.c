/*
 * XREFs of ?StartWindowWatcher@UwpWindowManagerBridge@@UEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@UwpWindowManagerBridge@@QEAAJPEAUIUwpWindowEventDispatcherInternal@@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?IsWindowManagementInProcEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowEventDispatcher_WindowWatcherStarted@ViewManagerInteropTraceLogging@@SAXXZ
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a6da347bd35d077b27888479a1bad3f8___
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f991981efcc52a1e7ce38201fb3a674d___
 */

__int64 __fastcall UwpWindowManagerBridge::StartWindowWatcher(RTL_SRWLOCK *this)
{
  DWORD v2; // eax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  DWORD CurrentThreadId; // eax
  __int64 v8; // rcx
  int v9; // eax
  int v10[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v12; // [rsp+48h] [rbp+10h] BYREF

  if ( Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementInProcEnabled((Windows::Internal::ApplicationModel::WindowManagement *)this) )
  {
    v12 = this;
    CurrentThreadId = GetCurrentThreadId();
    v9 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f991981efcc52a1e7ce38201fb3a674d___(
           v8,
           CurrentThreadId,
           &v12);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        707LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v9);
      return v5;
    }
  }
  else
  {
    wil::AcquireSRWLockExclusive(&v12, this + 32);
    *(_QWORD *)v10 = this;
    *(_QWORD *)&v10[2] = &v12;
    v2 = GetCurrentThreadId();
    v4 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a6da347bd35d077b27888479a1bad3f8___(
           v3,
           v2,
           (__int128 *)v10);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        688LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v4);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
      return v5;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
  }
  ViewManagerInteropTraceLogging::WindowEventDispatcher_WindowWatcherStarted();
  return 0LL;
}
