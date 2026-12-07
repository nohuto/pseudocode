/*
 * XREFs of W32AttachToProcessAndExecute__lambda_d5a4a1cec4c6c6aaf1690ff01b233436___
 * Callers:
 *     W32AttachToSessionAndExecute__lambda_d5a4a1cec4c6c6aaf1690ff01b233436___
 * Callees:
 *     __security_check_cookie
 *     RIMDeviceNotifyUsingAsyncInputWork
 */

__int64 __fastcall W32AttachToProcessAndExecute__lambda_d5a4a1cec4c6c6aaf1690ff01b233436_(
        PRKPROCESS PROCESS,
        __int64 *a2)
{
  int v4; // ebx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v4 = PsAcquireProcessExitSynchronization();
  if ( v4 >= 0 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(PROCESS, &ApcState);
    v4 = RIMDeviceNotifyUsingAsyncInputWork(*a2, a2[1]);
    KeUnstackDetachProcess(&ApcState);
    PsReleaseProcessExitSynchronization((__int64)PROCESS);
  }
  return (unsigned int)v4;
}
