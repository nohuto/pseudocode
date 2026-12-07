/*
 * XREFs of ?Store@CProcessAsPid@@QEAA_NPEAU_EPROCESS@@@Z
 * Callers:
 *     ?Boost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?PushForegroundPolicy@CForegroundLaunch@@QEAAXPEAU_EPROCESS@@UtagProcessLaunchPolicy@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CProcessAsPid::Store(CProcessAsPid *this, struct _EPROCESS *a2)
{
  char v2; // bl

  v2 = 0;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  if ( !(unsigned __int8)PsGetProcessExitProcessCalled((__int64)a2) )
  {
    v2 = 1;
    *(_QWORD *)this = PsGetProcessId(a2);
    *((_QWORD *)this + 1) = PsGetProcessSequenceNumber((__int64)a2);
  }
  return v2;
}
