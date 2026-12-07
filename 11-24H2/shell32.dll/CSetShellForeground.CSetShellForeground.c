/*
 * XREFs of ??0CSetShellForeground@@QEAA@XZ
 * Callers:
 *     CSetShellForeground_CreateInstance
 * Callees:
 *     <none>
 */

CSetShellForeground *__fastcall CSetShellForeground::CSetShellForeground(CSetShellForeground *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CSetShellForeground::`vftable';
  return this;
}
