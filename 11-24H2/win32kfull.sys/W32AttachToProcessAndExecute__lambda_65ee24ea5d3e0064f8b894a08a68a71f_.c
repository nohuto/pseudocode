/*
 * XREFs of W32AttachToProcessAndExecute__lambda_65ee24ea5d3e0064f8b894a08a68a71f___
 * Callers:
 *     W32AttachToSessionAndExecute__lambda_65ee24ea5d3e0064f8b894a08a68a71f___
 * Callees:
 *     ?HapticsDeviceNotifyWorker@SimpleHapticsController@@KAJPEAU_PLUGPLAY_NOTIFY_HDR@@PEAV1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall W32AttachToProcessAndExecute__lambda_65ee24ea5d3e0064f8b894a08a68a71f_(
        PRKPROCESS PROCESS,
        struct _PLUGPLAY_NOTIFY_HDR **a2)
{
  int v4; // ebx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v4 = PsAcquireProcessExitSynchronization();
  if ( v4 >= 0 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(PROCESS, &ApcState);
    v4 = SimpleHapticsController::HapticsDeviceNotifyWorker(*a2, a2[1]);
    KeUnstackDetachProcess(&ApcState);
    PsReleaseProcessExitSynchronization((__int64)PROCESS);
  }
  return (unsigned int)v4;
}
