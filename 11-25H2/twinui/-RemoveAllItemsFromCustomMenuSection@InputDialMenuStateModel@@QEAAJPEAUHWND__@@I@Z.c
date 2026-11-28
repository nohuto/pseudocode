/*
 * XREFs of ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z @ 0x180234768
 * Callers:
 *     ?ClearCustomItems@CInputDialExperienceManager@@UEAAJ_KI@Z @ 0x18022D820 (-ClearCustomItems@CInputDialExperienceManager@@UEAAJ_KI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1800CA65C (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180236EA0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180242098 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::RemoveAllItemsFromCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3)
{
  int active; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x179u,
    "RemoveAllItemsFromCustomMenuSection: View window hwnd=0x%08x, sectionId = %d",
    (_DWORD)a2,
    a3);
  active = AppCustomizedMenuMap::RemoveAllToolsFromMenuSection((InputDialMenuStateModel *)((char *)this + 24), a2, a3);
  if ( active < 0 )
  {
    v7 = 378LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)active);
    return (unsigned int)active;
  }
  active = InputDialMenuStateModel::_DismissMenu(this);
  if ( active < 0 )
  {
    v7 = 379LL;
    goto LABEL_3;
  }
  active = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(this, a2);
  if ( active < 0 )
  {
    v7 = 380LL;
    goto LABEL_3;
  }
  return 0LL;
}
