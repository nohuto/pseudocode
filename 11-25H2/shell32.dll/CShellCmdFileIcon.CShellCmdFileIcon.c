/*
 * XREFs of ??0CShellCmdFileIcon@@QEAA@XZ
 * Callers:
 *     CShellCmdFileIcon_CreateInstance
 * Callees:
 *     <none>
 */

CShellCmdFileIcon *__fastcall CShellCmdFileIcon::CShellCmdFileIcon(CShellCmdFileIcon *this)
{
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CShellCmdFileIcon::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CShellCmdFileIcon::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 2) = &CShellCmdFileIcon::`vftable'{for `IPersistFile'};
  return this;
}
