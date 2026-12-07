/*
 * XREFs of ?RepositionInputDialMenuIfIntersectsWithIHM@CInputDialExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 */

__int64 __fastcall CInputDialExperienceManager::RepositionInputDialMenuIfIntersectsWithIHM(
        CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( IsRectEmpty((const RECT *)((char *)this + 356)) )
  {
    return 0LL;
  }
  if ( *((_DWORD *)this + 88) <= *((_DWORD *)this + 90) )
  {
    return 0LL;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    794,
    "RepositionInputDialMenu");
  *((_DWORD *)this + 88) = *((_DWORD *)this + 90);
  v2 = CSingleViewShellExperience::SetPosition(
         (CInputDialExperienceManager *)((char *)this + 16),
         (const struct tagRECT *)((char *)this + 340));
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    796LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
