/*
 * XREFs of ?SelectDefaultMenuItem@CInputDialExperienceManager@@UEAAJ_KIPEAE@Z @ 0x180231580
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x180235C20 (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::SelectDefaultMenuItem(
        CInputDialExperienceManager *this,
        HWND a2,
        unsigned int a3,
        bool *a4)
{
  InputDialMenuStateModel *v4; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = (InputDialMenuStateModel *)*((_QWORD *)this + 49);
  v10 = 0;
  v6 = InputDialMenuStateModel::SelectSystemMenuItem(v4, a2, a3, &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *a4 = v10;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22B,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
