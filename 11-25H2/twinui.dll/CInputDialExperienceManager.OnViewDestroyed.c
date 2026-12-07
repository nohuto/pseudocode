/*
 * XREFs of ?OnViewDestroyed@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 */

__int64 __fastcall CInputDialExperienceManager::OnViewDestroyed(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    770,
    "OnViewDestroyed");
  v3 = *((_QWORD *)this + 38);
  *((_BYTE *)this + 388) = 1;
  v4 = InputDialMenuStateModel::ProcessEvent(v3, 14, 0LL);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      774LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  return 0LL;
}
