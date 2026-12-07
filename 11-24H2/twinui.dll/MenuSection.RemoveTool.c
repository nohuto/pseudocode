/*
 * XREFs of ?RemoveTool@MenuSection@@QEAAJAEBI@Z
 * Callers:
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z
 * Callees:
 *     ??$_Move_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     ?_GetItemById@MenuSection@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@AEBIPEA_N@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 */

__int64 __fastcall MenuSection::RemoveTool(MenuSection *this, unsigned int *a2)
{
  bool v5; // [rsp+40h] [rbp+18h] BYREF
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    116,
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
      122,
      "Tool Removed");
  }
  return 0LL;
}
