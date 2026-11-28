/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x180130F48
 * Callers:
 *     RegSetKeySecurity @ 0x18003C1F0 (RegSetKeySecurity.c)
 *     RegQueryValueExA @ 0x18003D040 (RegQueryValueExA.c)
 *     RegOpenKeyExInternalA @ 0x18003D550 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalA @ 0x18003E400 (RegCreateKeyExInternalA.c)
 *     RegSetValueExA @ 0x18003E7B0 (RegSetValueExA.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegNotifyChangeKeyValue @ 0x18005AEB0 (RegNotifyChangeKeyValue.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     BaseRegCloseKeyInternal @ 0x18005D100 (BaseRegCloseKeyInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegQueryValueInternal @ 0x18005E790 (BaseRegQueryValueInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800601F0 (BaseRegEnumKeyOld.c)
 *     BaseRegEnumValueOld @ 0x180069DA0 (BaseRegEnumValueOld.c)
 *     RegEnumValueW @ 0x18006BA30 (RegEnumValueW.c)
 *     RegEnumKeyExW @ 0x18006CD80 (RegEnumKeyExW.c)
 *     RegDeleteKeyExInternalW @ 0x18006D600 (RegDeleteKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x18006DDF0 (RegQueryInfoKeyW.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x18006E2E0 (BaseRegQueryInfoKeyOldInternal.c)
 *     RegSetValueExW @ 0x18006EB30 (RegSetValueExW.c)
 *     BaseRegSetValueInternal @ 0x18006F5B0 (BaseRegSetValueInternal.c)
 *     RegGetKeySecurity @ 0x1800E0050 (RegGetKeySecurity.c)
 *     RegDeleteValueW @ 0x1800E2AB0 (RegDeleteValueW.c)
 *     RegQueryMultipleValuesW @ 0x1800E30E0 (RegQueryMultipleValuesW.c)
 *     RegDeleteValueA @ 0x1800E47F0 (RegDeleteValueA.c)
 *     RegFlushKey @ 0x180103660 (RegFlushKey.c)
 *     RegLoadKeyA @ 0x180104B80 (RegLoadKeyA.c)
 *     RegLoadKeyW @ 0x180104D60 (RegLoadKeyW.c)
 *     RegEnumKeyExA @ 0x1801053F0 (RegEnumKeyExA.c)
 *     RegSaveKeyExW @ 0x18010CE10 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x1801106E0 (RegUnLoadKeyW.c)
 *     RegQueryInfoKeyA @ 0x18011B690 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x180143A00 (RegEnumValueA.c)
 *     RegUnLoadKeyA @ 0x1801442A0 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x180144440 (RegQueryMultipleValuesA.c)
 *     RegRestoreKeyA @ 0x180144BD0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x180144D20 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x180144E30 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEC58 == 1 )
    return 1;
  if ( dword_1803AEC58 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEC58 = 2 - (v1 != 0);
  return result;
}
