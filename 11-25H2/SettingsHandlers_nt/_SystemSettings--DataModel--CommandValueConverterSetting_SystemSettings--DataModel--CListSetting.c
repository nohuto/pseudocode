/*
 * XREFs of _SystemSettings::DataModel::CommandValueConverterSetting_SystemSettings::DataModel::CListSetting_::Converter::TryConvertModelTargetToSettingValue_::_1_::catch$0 @ 0x1802D994C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006CF8C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CommandValueConverterSetting_SystemSettings::DataModel::CListSetting_::Converter::TryConvertModelTargetToSettingValue_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x50,
                           (int)"onecoreuap\\internal\\shell\\inc\\SettingCommandValueConverterSetting.h",
                           a4);
  return 0LL;
}
