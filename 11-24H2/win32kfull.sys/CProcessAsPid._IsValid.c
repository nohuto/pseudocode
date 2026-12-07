/*
 * XREFs of ?_IsValid@CProcessAsPid@@AEBA_NAEBVCLockProcessByPid@@@Z
 * Callers:
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?IsValid@CProcessAsPid@@QEBA_NXZ
 * Callees:
 *     <none>
 */

char __fastcall CProcessAsPid::_IsValid(CProcessAsPid *this, const struct CLockProcessByPid *a2)
{
  char v3; // bl
  __int64 v4; // rcx

  v3 = 0;
  v4 = *((_QWORD *)a2 + 3);
  if ( v4 && *((_QWORD *)this + 1) == PsGetProcessSequenceNumber(v4) )
  {
    return (unsigned __int8)PsGetProcessExitProcessCalled(*((_QWORD *)a2 + 3)) == 0;
  }
  return v3;
}
