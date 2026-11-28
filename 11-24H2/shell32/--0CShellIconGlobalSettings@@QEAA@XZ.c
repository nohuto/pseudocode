/*
 * XREFs of ??0CShellIconGlobalSettings@@QEAA@XZ @ 0x180457124
 * Callers:
 *     CShellIconGlobalSettings_CreateInstance @ 0x1804571C0 (CShellIconGlobalSettings_CreateInstance.c)
 * Callees:
 *     <none>
 */

CShellIconGlobalSettings *__fastcall CShellIconGlobalSettings::CShellIconGlobalSettings(CShellIconGlobalSettings *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CShellIconGlobalSettings::`vftable';
  return this;
}
