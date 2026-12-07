/*
 * XREFs of W32AttachToProcessAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 * Callers:
 *     W32AttachToSessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 * Callees:
 *     __security_check_cookie
 *     _lambda_f6639040149d830ab05feaa79928b51c_::operator()
 */

__int64 __fastcall W32AttachToProcessAndExecute__lambda_f6639040149d830ab05feaa79928b51c_(PRKPROCESS PROCESS)
{
  int v2; // ebx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v2 = PsAcquireProcessExitSynchronization();
  if ( v2 >= 0 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(PROCESS, &ApcState);
    v2 = lambda_f6639040149d830ab05feaa79928b51c_::operator()();
    KeUnstackDetachProcess(&ApcState);
    PsReleaseProcessExitSynchronization((__int64)PROCESS);
  }
  return (unsigned int)v2;
}
