/*
 * XREFs of ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1802540E4
 * Callers:
 *     __Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_39_::_lambda_5_::operator()_::_1_::catch$14 @ 0x18036C067 (__Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_39_--_lambda_5_--opera.c)
 *     __Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_19_::_lambda_3_::operator()_::_1_::catch$9 @ 0x18036C0AB (__Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_19_--_lambda_3_--opera.c)
 *     __Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_29_::_lambda_4_::operator()_::_1_::catch$1 @ 0x180377985 (__Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_29_--_lambda_4_--opera.c)
 *     __Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_[::G]::_lambda_11_::operator()_::_1_::catch$0 @ 0x18037F196 (__Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_[--G]--_lambda_11_--opera.c)
 *     __Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_49_::_lambda_6_::operator()_::_1_::catch$7 @ 0x18037F1D7 (__Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_49_--_lambda_6_--opera.c)
 *     __Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_59_::_lambda_7_::operator()_::_1_::catch$7 @ 0x18037F21B (__Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_59_--_lambda_7_--opera.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$41 @ 0x18037F271 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$41.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$42 @ 0x18037F342 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$42.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$43 @ 0x18037F413 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$43.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$44 @ 0x18037F4E4 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$44.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$45 @ 0x18037F5B5 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$45.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$46 @ 0x18037F686 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$46.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$47 @ 0x18037F757 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$47.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$48 @ 0x18037F828 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$48.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$49 @ 0x18037F8F9 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$49.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$50 @ 0x18037F9CA (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$50.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$51 @ 0x18037FA9B (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$51.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$52 @ 0x18037FB6C (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$52.c)
 * Callees:
 *     ??$ReportFailure_CaughtExceptionMsg@$01@details@wil@@YAJPEAXIPEBD1101PEAD@Z @ 0x180251F5C (--$ReportFailure_CaughtExceptionMsg@$01@details@wil@@YAJPEAXIPEBD1101PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_CaughtExceptionMsg(
        wil::details::in1diag3 *this,
        wchar_t *a2,
        int a3,
        const char *a4,
        const char *a5,
        ...)
{
  int v6; // [rsp+20h] [rbp-38h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  return wil::details::ReportFailure_CaughtExceptionMsg<2>(
           (int)this,
           a2,
           a3,
           (__int64)a4,
           v6,
           retaddr,
           (unsigned __int64)a4,
           (char *)&a5);
}
