/*
 * XREFs of ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18006BC60
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::Unregister_::_1_::catch$17 @ 0x1802D016C (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_1802D016C.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::MultiTasking::AeroSnapNotification_::Unregister_::_1_::catch$17 @ 0x1802D1C44 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--MultiTasking--Aer_ea_1802D1C44.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ColorNotification_::Unregister_::_1_::catch$17 @ 0x1802D2268 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--_ea_1802D2268.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::Speech::AddVoicesNotificationData_::Unregister_::_1_::catch$17 @ 0x1802D3AB3 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--Speech--AddVoicesNotif_ea_1802D3AB3.c)
 *     _SystemSettings::Personalization::SharedScopeExit__lambda_5ad6675c6fed92b0e8745320d3a76cf2____::_1_::catch$5 @ 0x1802D9A59 (_SystemSettings--Personalization--SharedScopeExit__lambda_5ad6675c6fed92b0e8745320d_ea_1802D9A59.c)
 *     _SystemSettings::Personalization::SharedScopeExit__lambda_c7af927913f74fa9ab33008813be36c2____::_1_::catch$5 @ 0x1802DF225 (_SystemSettings--Personalization--SharedScopeExit__lambda_c7af927913f74fa9ab3300881_ea_1802DF225.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ThemeOperation_::Unregister_::_1_::catch$17 @ 0x1802DF3D9 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--_ea_1802DF3D9.c)
 *     _SystemSettings::DataModel::SharedScopeExit__lambda_3cd80329d7b3febe233b0ee8a608bc3a____::_1_::catch$5 @ 0x1802E0D3D (_SystemSettings--DataModel--SharedScopeExit__lambda_3cd80329d7b3febe233b0ee8a608bc3a____--_1_--c.c)
 * Callees:
 *     ??$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x18006A9C0 (--$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::FailFast_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_CaughtException<3>((int)this, (int)a2, a3, (__int64)a4, v4, retaddr);
}
