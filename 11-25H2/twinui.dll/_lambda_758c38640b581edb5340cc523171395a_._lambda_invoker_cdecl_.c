/*
 * XREFs of _lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z
 */

__int64 __fastcall lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_(LPVOID lpThreadParameter)
{
  CredentialResetExperienceManager::s_ReportRunning(lpThreadParameter != 0LL);
  return 0LL;
}
