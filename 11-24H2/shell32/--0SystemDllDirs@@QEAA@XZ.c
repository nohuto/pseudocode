/*
 * XREFs of ??0SystemDllDirs@@QEAA@XZ @ 0x18030DD68
 * Callers:
 *     ?IsPathUnderSystemDir@@YA_NPEBG@Z @ 0x18030EDF0 (-IsPathUnderSystemDir@@YA_NPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

SystemDllDirs *__fastcall SystemDllDirs::SystemDllDirs(SystemDllDirs *this)
{
  memset_0(&word_18074A530, 0, 0x208uLL);
  LODWORD(qword_18074A738) = 0;
  memset_0((char *)&qword_18074A738 + 4, 0, 0x208uLL);
  dword_18074A944 = 0;
  LODWORD(qword_18074A738) = GetSystemDirectoryW(&word_18074A530, 0x104u);
  if ( (unsigned int)(qword_18074A738 - 1) > 0x102 )
    LODWORD(qword_18074A738) = 0;
  dword_18074A944 = GetSystemWow64DirectoryW((LPWSTR)&qword_18074A738 + 2, 0x104u);
  if ( (unsigned int)(dword_18074A944 - 1) > 0x102 )
    dword_18074A944 = 0;
  return (SystemDllDirs *)&word_18074A530;
}
