/*
 * XREFs of ?RemoveDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateCurrentDesktop@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVirtualDesktopManager::RemoveDesktopForRecoveryInternal(
        CVirtualDesktopManager *this,
        struct IUnknown *a2,
        struct IUnknown *a3)
{
  int updated; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = CVirtualDesktopManager::_CheckDesktopRemovalPreconditions(
              (CVirtualDesktopManager *)((char *)this - 8),
              a2,
              a3);
  if ( updated < 0 )
  {
    v7 = 1123LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  if ( *((_QWORD *)this + 13) )
  {
    updated = -2147019873;
    v7 = 1124LL;
    goto LABEL_9;
  }
  updated = CVirtualDesktopManager::UpdateCurrentDesktop(
              (CVirtualDesktopManager *)((char *)this - 8),
              a2,
              (struct IVirtualDesktop *)a3);
  if ( updated < 0 )
  {
    v7 = 1126LL;
    goto LABEL_9;
  }
  updated = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 12) + 64LL))(
              *((_QWORD *)this + 12),
              a2);
  if ( updated < 0 )
  {
    v7 = 1127LL;
    goto LABEL_9;
  }
  return (unsigned int)updated;
}
