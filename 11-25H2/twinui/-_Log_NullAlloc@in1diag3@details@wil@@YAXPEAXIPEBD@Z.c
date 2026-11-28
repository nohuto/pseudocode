/*
 * XREFs of ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801202EC
 * Callers:
 *     ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x180120320 (-_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     _lambda_450ed0a2ed8433563e7a4f8852d0760c_::_lambda_invoker_cdecl_ @ 0x180279AB0 (_lambda_450ed0a2ed8433563e7a4f8852d0760c_--_lambda_invoker_cdecl_.c)
 *     _lambda_4c5c73e35d5656749a20c40f00e0f557_::operator() @ 0x18027AC4C (_lambda_4c5c73e35d5656749a20c40f00e0f557_--operator().c)
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z @ 0x180009FBC (--$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_NullAlloc(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  wil::details *v4; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v4) = -2147024882;
  wil::details::ReportFailure_Hr<2>((__int64)this, (int)a2, a3, 0LL, 0LL, retaddr, v4);
}
