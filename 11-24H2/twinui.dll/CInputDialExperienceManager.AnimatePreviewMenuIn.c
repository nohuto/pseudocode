/*
 * XREFs of ?AnimatePreviewMenuIn@CInputDialExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z
 */

__int64 __fastcall CInputDialExperienceManager::AnimatePreviewMenuIn(CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1255,
    "AnimatePreviewMenuIn");
  v2 = CInputDialExperienceManager::SendReactivateEvent(
         (CInputDialExperienceManager *)((char *)this - 104),
         L"AnimateInPreviewMenu",
         0);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1256LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}
