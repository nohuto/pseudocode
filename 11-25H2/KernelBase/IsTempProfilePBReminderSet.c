/*
 * XREFs of IsTempProfilePBReminderSet @ 0x180148EE4
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A020 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     RegQueryValueExW @ 0x18004D790 (RegQueryValueExW.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867E0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
 */

char IsTempProfilePBReminderSet()
{
  char v0; // bl
  int Value; // eax
  bool v2; // sf
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  hKey = 0LL;
  if ( Common::RegistryKey::Open(
         &hKey,
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\ProfileError",
         0x20019u) >= 0 )
  {
    Value = RegQueryValueExW(hKey, L"TempProfile", 0LL, 0LL, 0LL, 0LL);
    if ( !Value || Value == 234 )
    {
      v0 = 1;
    }
    else if ( (unsigned int)(Value - 2) > 1 )
    {
      v2 = Value < 0;
      if ( Value > 0 )
      {
        Value = (unsigned __int16)Value | 0x80070000;
        v2 = Value < 0;
      }
      if ( v2 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x379,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)Value);
    }
  }
  Common::RegistryKey::~RegistryKey(&hKey);
  return v0;
}
