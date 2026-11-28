/*
 * XREFs of ??0SystemDllDirs@@QEAA@XZ @ 0x180314D88
 * Callers:
 *     ?IsPathUnderSystemDir@@YA_NPEBG@Z @ 0x180315DC0 (-IsPathUnderSystemDir@@YA_NPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

SystemDllDirs *__fastcall SystemDllDirs::SystemDllDirs(SystemDllDirs *this)
{
  memset_0(&word_1807659E0, 0, 0x208uLL);
  LODWORD(qword_180765BE8) = 0;
  memset_0((char *)&qword_180765BE8 + 4, 0, 0x208uLL);
  dword_180765DF4 = 0;
  LODWORD(qword_180765BE8) = GetSystemDirectoryW(&word_1807659E0, 0x104u);
  if ( (unsigned int)(qword_180765BE8 - 1) > 0x102 )
    LODWORD(qword_180765BE8) = 0;
  dword_180765DF4 = GetSystemWow64DirectoryW((LPWSTR)&qword_180765BE8 + 2, 0x104u);
  if ( (unsigned int)(dword_180765DF4 - 1) > 0x102 )
    dword_180765DF4 = 0;
  return (SystemDllDirs *)&word_1807659E0;
}
