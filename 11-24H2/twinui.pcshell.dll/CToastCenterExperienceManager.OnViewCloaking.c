/*
 * XREFs of ?OnViewCloaking@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EM_ViewCloakingActivity@ToastCenterTelemetry@@SAXXZ
 */

__int64 __fastcall CToastCenterExperienceManager::OnViewCloaking(
        CToastCenterExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  ToastCenterTelemetry::EM_ViewCloakingActivity((__int64)this);
  return 0LL;
}
