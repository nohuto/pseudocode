/*
 * XREFs of IsTempProfilePBReminderSet @ 0x1801514C4
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18009B540 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 */

char IsTempProfilePBReminderSet()
{
  char v0; // bl
  LSTATUS Value; // eax
  unsigned __int64 v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( Common::RegistryKey::Open(
         &hKey,
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\ProfileError",
         0x20019u) < 0 )
    goto LABEL_2;
  Value = RegQueryValueExW(hKey, L"TempProfile", 0LL, 0LL, 0LL, 0LL);
  v2 = (unsigned int)Value;
  if ( !Value || Value == 234 )
  {
    v0 = 1;
    goto LABEL_11;
  }
  if ( (unsigned int)(Value - 2) <= 1 )
  {
LABEL_2:
    v0 = 0;
  }
  else
  {
    if ( Value > 0 )
      v2 = (unsigned __int16)Value | 0x80070000;
    v0 = 0;
    if ( (v2 & 0x80000000) != 0LL )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x379,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)v2);
  }
LABEL_11:
  Common::RegistryKey::~RegistryKey(&hKey);
  return v0;
}
