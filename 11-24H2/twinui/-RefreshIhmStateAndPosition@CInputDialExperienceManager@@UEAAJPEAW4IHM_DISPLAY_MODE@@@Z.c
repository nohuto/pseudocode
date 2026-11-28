/*
 * XREFs of ?RefreshIhmStateAndPosition@CInputDialExperienceManager@@UEAAJPEAW4IHM_DISPLAY_MODE@@@Z @ 0x1802310D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ @ 0x180032730 (-EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInputDialExperienceManager::RefreshIhmStateAndPosition(
        CInputDialExperienceManager *this,
        enum IHM_DISPLAY_MODE *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x30Du,
    "RefreshIhm");
  *(_OWORD *)((char *)this + 340) = 0LL;
  *(_DWORD *)a2 = 0;
  v4 = CInputDialExperienceManager::EnsureInputHostManager((CInputDialExperienceManager *)((char *)this - 104));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *, enum IHM_DISPLAY_MODE *))(**((_QWORD **)this + 40) + 40LL))(
           *((_QWORD *)this + 40),
           (char *)this + 340,
           a2);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x313,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x312,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
