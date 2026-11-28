/*
 * XREFs of ?GetProcessExitCode@CPenProcess@@MEAAHPEAK@Z @ 0x1800338A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CPenProcess::GetProcessExitCode(HANDLE *this, unsigned int *a2)
{
  return GetExitCodeProcess(this[138], a2);
}
