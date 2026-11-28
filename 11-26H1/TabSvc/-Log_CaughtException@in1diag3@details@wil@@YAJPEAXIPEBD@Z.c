/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180020AFC
 * Callers:
 *     _CServiceModule::ServiceMain_::_1_::catch$0 @ 0x180037258 (_CServiceModule--ServiceMain_--_1_--catch$0.c)
 *     _CServiceModule::SvchostPushServiceGlobals_::_1_::catch$0 @ 0x1800372D3 (_CServiceModule--SvchostPushServiceGlobals_--_1_--catch$0.c)
 * Callees:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x180017F80 (--$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  return wil::details::ReportFailure_CaughtException<2>((int)this, (int)a2);
}
