/*
 * XREFs of ??0CShellCmdFileIcon@@QEAA@XZ @ 0x1803E5DFC
 * Callers:
 *     CShellCmdFileIcon_CreateInstance @ 0x1803E66E0 (CShellCmdFileIcon_CreateInstance.c)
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
