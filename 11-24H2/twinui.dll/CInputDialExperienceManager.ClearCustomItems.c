/*
 * XREFs of ?ClearCustomItems@CInputDialExperienceManager@@UEAAJ_KI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CInputDialExperienceManager::ClearCustomItems(InputDialMenuStateModel **this, HWND a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = InputDialMenuStateModel::RemoveAllItemsFromCustomMenuSection(this[49], a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    540LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
