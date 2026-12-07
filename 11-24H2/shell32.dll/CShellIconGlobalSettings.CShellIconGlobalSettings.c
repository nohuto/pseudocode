/*
 * XREFs of ??0CShellIconGlobalSettings@@QEAA@XZ
 * Callers:
 *     CShellIconGlobalSettings_CreateInstance
 * Callees:
 *     <none>
 */

CShellIconGlobalSettings *__fastcall CShellIconGlobalSettings::CShellIconGlobalSettings(CShellIconGlobalSettings *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CShellIconGlobalSettings::`vftable';
  return this;
}
