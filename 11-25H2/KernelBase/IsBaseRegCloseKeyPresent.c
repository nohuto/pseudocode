/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x180127340
 * Callers:
 *     RegCreateKeyExInternalA @ 0x180046BD0 (RegCreateKeyExInternalA.c)
 *     RegSetValueExA @ 0x180046F60 (RegSetValueExA.c)
 *     RegSetValueExW @ 0x180047280 (RegSetValueExW.c)
 *     BaseRegSetValueInternal @ 0x1800477B0 (BaseRegSetValueInternal.c)
 *     RegQueryInfoKeyA @ 0x180047A60 (RegQueryInfoKeyA.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800483C0 (BaseRegQueryInfoKeyOldInternal.c)
 *     RegQueryInfoKeyW @ 0x180048A30 (RegQueryInfoKeyW.c)
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 *     RegNotifyChangeKeyValue @ 0x180049CD0 (RegNotifyChangeKeyValue.c)
 *     RegEnumKeyExW @ 0x18004A2C0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     BaseRegCloseKeyInternal @ 0x18004C160 (BaseRegCloseKeyInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C320 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D790 (RegQueryValueExW.c)
 *     BaseRegQueryValueInternal @ 0x18004F420 (BaseRegQueryValueInternal.c)
 *     RegEnumKeyExA @ 0x180050B70 (RegEnumKeyExA.c)
 *     BaseRegEnumKeyOld @ 0x180051C50 (BaseRegEnumKeyOld.c)
 *     RegSetKeySecurity @ 0x1800880F0 (RegSetKeySecurity.c)
 *     RegQueryValueExA @ 0x180088FB0 (RegQueryValueExA.c)
 *     RegOpenKeyExInternalA @ 0x180089400 (RegOpenKeyExInternalA.c)
 *     RegDeleteValueW @ 0x1800A96C0 (RegDeleteValueW.c)
 *     RegDeleteKeyExInternalW @ 0x1800A9CA0 (RegDeleteKeyExInternalW.c)
 *     RegEnumValueW @ 0x1800AC0F0 (RegEnumValueW.c)
 *     BaseRegEnumValueOld @ 0x1800AC330 (BaseRegEnumValueOld.c)
 *     RegGetKeySecurity @ 0x1800DFAF0 (RegGetKeySecurity.c)
 *     RegQueryMultipleValuesW @ 0x1800E1BD0 (RegQueryMultipleValuesW.c)
 *     RegDeleteValueA @ 0x1800E24B0 (RegDeleteValueA.c)
 *     RegFlushKey @ 0x1800FFE60 (RegFlushKey.c)
 *     RegLoadKeyA @ 0x180101880 (RegLoadKeyA.c)
 *     RegLoadKeyW @ 0x180101A60 (RegLoadKeyW.c)
 *     RegSaveKeyExW @ 0x18010A0B0 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x18010DAD0 (RegUnLoadKeyW.c)
 *     RegEnumValueA @ 0x18013A7E0 (RegEnumValueA.c)
 *     RegUnLoadKeyA @ 0x18013B0C0 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x18013B270 (RegQueryMultipleValuesA.c)
 *     RegRestoreKeyA @ 0x18013B9C0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x18013BB10 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x18013BC20 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADC88 == 1 )
    return 1;
  if ( dword_1803ADC88 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADC88 = 2 - (v1 != 0);
  return result;
}
