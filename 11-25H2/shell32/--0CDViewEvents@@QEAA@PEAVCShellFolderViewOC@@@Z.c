/*
 * XREFs of ??0CDViewEvents@@QEAA@PEAVCShellFolderViewOC@@@Z @ 0x1804E1074
 * Callers:
 *     ??0CShellFolderViewOC@@IEAA@XZ @ 0x1804E1090 (--0CShellFolderViewOC@@IEAA@XZ.c)
 * Callees:
 *     <none>
 */

CDViewEvents *__fastcall CDViewEvents::CDViewEvents(CDViewEvents *this, struct CShellFolderViewOC *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CDViewEvents::`vftable';
  return this;
}
