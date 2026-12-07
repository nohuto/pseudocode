/*
 * XREFs of ?v_SetActive@CredentialResetExperienceManager@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z
 */

__int64 __fastcall CredentialResetExperienceManager::v_SetActive(CredentialResetExperienceManager *this)
{
  CredentialResetExperienceManager::s_ReportRunning(1u);
  return 0LL;
}
