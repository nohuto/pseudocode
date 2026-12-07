/*
 * XREFs of ??$try_get_value@I@reg@wil@@YA?AV?$optional@I@std@@PEAUHKEY__@@PEBG1@Z
 * Callers:
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z
 *     ?get_IsEnabled@CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ??$try_get_value@I@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@I@std@@PEBG0K@Z
 */

__int64 __fastcall wil::reg::try_get_value<unsigned int>(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4)
{
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a2;
  wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
    (__int64)&v6,
    a1,
    a3,
    a4,
    0x10u);
  return a1;
}
