/*
 * XREFs of PopTracePowerSettingChange
 * Callers:
 *     <none>
 * Callees:
 *     PopDiagTracePowerSetting
 */

__int64 __fastcall PopTracePowerSettingChange(ULONGLONG SettingGuid, __int64 Value, int ValueLength, PVOID Context)
{
  PopDiagTracePowerSetting(0, SettingGuid, ValueLength, Value);
  return 0LL;
}
