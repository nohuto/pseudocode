/*
 * XREFs of ?ApplyWindowAction@PrivilegedWindowingOperations@@EEAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ
 *     __security_check_cookie
 */

__int64 __fastcall PrivilegedWindowingOperations::ApplyWindowAction(
        PrivilegedWindowingOperations *this,
        HWND a2,
        struct _WINDOW_ACTION *a3)
{
  __int64 v3; // rcx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  const char *v10; // r9
  unsigned int LastError; // ebx
  RTL_SRWLOCK *v13; // [rsp+20h] [rbp-78h] BYREF
  WINDOW_ACTION pAction; // [rsp+28h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = *((_QWORD *)this + 6);
  v5 = *(_OWORD *)&a3->position.y;
  *(_OWORD *)&pAction.kinds = *(_OWORD *)&a3->kinds;
  v6 = *(_OWORD *)&a3->insertAfter;
  *(_OWORD *)&pAction.position.y = v5;
  v7 = *(_OWORD *)&a3->normalRect.top;
  *(_OWORD *)&pAction.insertAfter = v6;
  v8 = *(_OWORD *)&a3->workArea.top;
  *(_OWORD *)&pAction.normalRect.top = v7;
  v9 = *(_OWORD *)&a3->pointOnMonitor.x;
  *(_OWORD *)&pAction.workArea.top = v8;
  *(_OWORD *)&pAction.pointOnMonitor.x = v9;
  IamAccess::TakeIamAccess(v3, &v13);
  if ( ApplyWindowAction(a2, &pAction) )
  {
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x226,
                  (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
                  v10);
  }
  IamAccess::SyncIamAccess::~SyncIamAccess(&v13);
  return LastError;
}
