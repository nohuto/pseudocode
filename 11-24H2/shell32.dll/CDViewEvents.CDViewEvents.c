/*
 * XREFs of ??0CDViewEvents@@QEAA@PEAVCShellFolderViewOC@@@Z
 * Callers:
 *     ??0CShellFolderViewOC@@IEAA@XZ
 * Callees:
 *     <none>
 */

CDViewEvents *__fastcall CDViewEvents::CDViewEvents(CDViewEvents *this, struct CShellFolderViewOC *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CDViewEvents::`vftable';
  return this;
}
