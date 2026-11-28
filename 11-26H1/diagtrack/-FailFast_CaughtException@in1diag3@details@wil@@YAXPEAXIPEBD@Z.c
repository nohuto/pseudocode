/*
 * XREFs of ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802B82F4
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::catch$6 @ 0x180370CC0 (_Microsoft--Diagnostics--ETWConsumer--EnsureSessionIsRunning_--_1_--catch$6.c)
 *     _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::catch$5 @ 0x18037838E (_Microsoft--Diagnostics--TriggerListener--StartConsumerThreads_--_1_--catch$5.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ResetDatabase_::_1_::catch$9 @ 0x180378555 (_Microsoft--Diagnostics--SqliteEventStore--ResetDatabase_--_1_--catch$9.c)
 *     __Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_3_::_lambda_1_::operator()_::_1_::catch$11 @ 0x18038462A (__Microsoft--Diagnostics--ScenariosSqliteTable--ResetDatabase_--_3_--_lambda_1_--op_ea_18038462A.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_1_::catch$28 @ 0x1803847DF (_Microsoft--Diagnostics--ScenariosSqliteTable--ResetDatabase_--_1_--catch$28.c)
 * Callees:
 *     ??$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x1802B6978 (--$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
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
