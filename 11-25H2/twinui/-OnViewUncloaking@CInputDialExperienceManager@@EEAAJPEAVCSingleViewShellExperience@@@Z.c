/*
 * XREFs of ?OnViewUncloaking@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18022FE40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x18021525C (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnViewUncloaking(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _BYTE *v3; // rax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x368u,
    "OnViewUncloaking");
  v3 = (char *)this + 425;
  if ( !*((_BYTE *)this + 424) )
  {
    *v3 = 0;
    *((_BYTE *)this + 424) = 1;
  }
  if ( *v3 )
  {
    v4 = CSingleViewShellExperience::ShowBorder((__int64)this + 32, 0LL, 2LL);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36F,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
  }
  return 0LL;
}
