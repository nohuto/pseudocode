/*
 * XREFs of ?OnApplicationActivatedForLaunch@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 */

__int64 __fastcall CInputDialExperienceManager::OnApplicationActivatedForLaunch(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    173,
    `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique);
  return 0LL;
}
