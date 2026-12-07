/*
 * XREFs of ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z
 * Callers:
 *     ?SetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KIIPEAE@Z
 * Callees:
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ
 */

__int64 __fastcall InputDialMenuStateModel::SetActiveItemForCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        int a3,
        unsigned int a4)
{
  int active; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    387,
    "SetActiveItemForCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)a2,
    a3,
    a4);
  InputDialMenuStateModel::UpdateActiveApp((RTL_SRWLOCK *)this);
  active = AppCustomizedMenuMap::SetActiveToolForMenuSection(
             (InputDialMenuStateModel *)((char *)this + 24),
             a2,
             *((HWND *)this + 43),
             a3,
             a4);
  if ( active < 0 )
  {
    v9 = 390LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)active);
    return (unsigned int)active;
  }
  active = InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation(this);
  if ( active < 0 )
  {
    v9 = 391LL;
    goto LABEL_3;
  }
  return 0LL;
}
