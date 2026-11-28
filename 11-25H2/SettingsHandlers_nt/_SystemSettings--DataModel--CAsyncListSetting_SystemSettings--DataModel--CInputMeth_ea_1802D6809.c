/*
 * XREFs of _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CInputMethod_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::GetPossibleValues_::_1_::catch$9 @ 0x1802D6809
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006CF8C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CInputMethod_long____cdecl___SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem______::GetPossibleValues_::_1_::catch_9(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 88),
                            (void *)0xB71,
                            (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                            a4);
  return 0LL;
}
