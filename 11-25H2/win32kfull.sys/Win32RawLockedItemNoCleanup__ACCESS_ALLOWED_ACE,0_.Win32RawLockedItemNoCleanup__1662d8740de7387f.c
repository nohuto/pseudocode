/*
 * XREFs of ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 * Callers:
 *     EditionCreateWindowStationEntryPointEx
 *     NtUserInjectTouchInput
 *     NtUserMsgWaitForMultipleObjectsEx
 *     NtUserSendInput
 *     xxxClientCopyDDEIn1
 *     xxxConnectService
 *     xxxCreateDesktopEx
 *     xxxCsEvent
 *     xxxValidateClassAndSize
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v7; // rcx
  _QWORD *result; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v7 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  *a1 = *(_QWORD *)(v7 + 384);
  result = a1;
  *(_QWORD *)(v7 + 384) = a1;
  a1[1] = a2;
  a1[2] = a3;
  return result;
}
