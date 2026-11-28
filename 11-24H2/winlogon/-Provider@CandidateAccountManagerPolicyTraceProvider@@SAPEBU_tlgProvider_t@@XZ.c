/*
 * XREFs of ?Provider@CandidateAccountManagerPolicyTraceProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x140063928
 * Callers:
 *     ??$PolicyEnabled@AEAY0N@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0N@$$CBG@Z @ 0x1400638D0 (--$PolicyEnabled@AEAY0N@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0N@$$CBG@Z.c)
 *     ??$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z @ 0x1400A5AFC (--$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateAccountManagerPolicyTraceProvider@@P6AXXZ@Z @ 0x140063948 (-get@-$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateA.c)
 */

const struct _tlgProvider_t *__fastcall CandidateAccountManagerPolicyTraceProvider::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<CandidateAccountManagerPolicyTraceProvider>::get(
                                             a1,
                                             _lambda_6d06f265fa78a56f9dca2a1b8c432f39_::_lambda_invoker_cdecl_)
                                         + 8);
}
