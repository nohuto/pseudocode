/*
 * XREFs of ??0CShellIconGlobalSettings@@QEAA@XZ @ 0x180463164
 * Callers:
 *     CShellIconGlobalSettings_CreateInstance @ 0x180463200 (CShellIconGlobalSettings_CreateInstance.c)
 * Callees:
 *     <none>
 */

CShellIconGlobalSettings *__fastcall CShellIconGlobalSettings::CShellIconGlobalSettings(CShellIconGlobalSettings *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CShellIconGlobalSettings::`vftable';
  return this;
}
