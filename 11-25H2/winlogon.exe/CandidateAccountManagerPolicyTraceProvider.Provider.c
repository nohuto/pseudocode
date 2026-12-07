/*
 * XREFs of ?Provider@CandidateAccountManagerPolicyTraceProvider@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$PolicyEnabled@AEAY0N@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0N@$$CBG@Z
 *     ??$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z
 * Callees:
 *     ?get@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateAccountManagerPolicyTraceProvider@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall CandidateAccountManagerPolicyTraceProvider::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<CandidateAccountManagerPolicyTraceProvider>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_6d06f265fa78a56f9dca2a1b8c432f39_::_lambda_invoker_cdecl_)[1];
}
