/*
 * XREFs of ??0CHWShellExecute@@QEAA@XZ @ 0x1803F65D8
 * Callers:
 *     CHWShellExecute_CreateInstance @ 0x1803F67E0 (CHWShellExecute_CreateInstance.c)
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
