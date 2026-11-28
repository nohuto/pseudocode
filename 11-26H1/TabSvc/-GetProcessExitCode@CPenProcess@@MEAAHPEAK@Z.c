/*
 * XREFs of ?GetProcessExitCode@CPenProcess@@MEAAHPEAK@Z @ 0x180031C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CPenProcess::GetProcessExitCode(HANDLE *this, unsigned int *a2)
{
  return GetExitCodeProcess(this[137], a2);
}
