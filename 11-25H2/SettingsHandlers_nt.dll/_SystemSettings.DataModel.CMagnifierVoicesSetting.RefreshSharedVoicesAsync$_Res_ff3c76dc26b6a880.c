/*
 * XREFs of _SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1_::_1_::catch$32
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync__ResumeCoro_1_::_1_::catch_32(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 200),
    (void *)0x210,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
    a4);
  return 0LL;
}
