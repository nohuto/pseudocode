/*
 * XREFs of ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z @ 0x1800D1570
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ @ 0x18004EA50 (-AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x18004EB10 (-HideViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnIdleStateChanged(InputDialMenuStateModel **this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x7Cu,
    "OnIdleStateChanged");
  CInputDialExperienceManager::HideViewExperience((CInputDialExperienceManager *)(this + 8));
  v2 = InputDialMenuStateModel::AbortMenuShowActivity(this[44]);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  return 0LL;
}
