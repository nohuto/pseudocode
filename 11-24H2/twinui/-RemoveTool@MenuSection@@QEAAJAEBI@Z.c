/*
 * XREFs of ?RemoveTool@MenuSection@@QEAAJAEBI@Z @ 0x180243274
 * Callers:
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z @ 0x180243328 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1800B70B0 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?_GetItemById@MenuSection@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@AEBIPEA_N@Z @ 0x1800D82E8 (-_GetItemById@MenuSection@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialM.c)
 *     ??$_Move_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x18023EB3C (--$_Move_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z.c)
 */

__int64 __fastcall MenuSection::RemoveTool(MenuSection *this, unsigned int *a2)
{
  bool v5; // [rsp+40h] [rbp+18h] BYREF
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x74u,
    "Remove Tool");
  v5 = 0;
  MenuSection::_GetItemById((__int64)this, &v6, a2, &v5);
  if ( v5 )
  {
    std::_Move_unchecked<InputDialMenuItem *,InputDialMenuItem *>(v6 + 168, *((_QWORD *)this + 2), v6);
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)(*((_QWORD *)this + 2) - 168LL));
    *((_QWORD *)this + 2) -= 168LL;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x7Au,
      "Tool Removed");
  }
  return 0LL;
}
