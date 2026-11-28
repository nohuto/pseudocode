/*
 * XREFs of ??0CShellCmdFileIcon@@QEAA@XZ @ 0x1803EE21C
 * Callers:
 *     CShellCmdFileIcon_CreateInstance @ 0x1803EEB00 (CShellCmdFileIcon_CreateInstance.c)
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
