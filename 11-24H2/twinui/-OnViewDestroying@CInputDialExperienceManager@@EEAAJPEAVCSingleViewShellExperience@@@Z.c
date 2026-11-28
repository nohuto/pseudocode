/*
 * XREFs of ?OnViewDestroying@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180230840
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnViewDestroying(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0xAEu,
    `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique);
  return 0LL;
}
