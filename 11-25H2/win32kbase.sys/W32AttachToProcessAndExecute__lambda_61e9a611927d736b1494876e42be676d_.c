/*
 * XREFs of W32AttachToProcessAndExecute__lambda_61e9a611927d736b1494876e42be676d___
 * Callers:
 *     W32AttachToSessionAndExecute__lambda_61e9a611927d736b1494876e42be676d___
 * Callees:
 *     __security_check_cookie
 *     RIMDeviceClassNotifyUsingAsyncInputWork
 */

__int64 __fastcall W32AttachToProcessAndExecute__lambda_61e9a611927d736b1494876e42be676d_(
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
    v4 = RIMDeviceClassNotifyUsingAsyncInputWork(*a2, a2[1]);
    KeUnstackDetachProcess(&ApcState);
    PsReleaseProcessExitSynchronization((__int64)PROCESS);
  }
  return (unsigned int)v4;
}
