/*
 * XREFs of ??0CHWShellExecute@@QEAA@XZ
 * Callers:
 *     CHWShellExecute_CreateInstance
 * Callees:
 *     <none>
 */

CHWShellExecute *__fastcall CHWShellExecute::CHWShellExecute(CHWShellExecute *this)
{
  CHWShellExecute *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CHWShellExecute::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
