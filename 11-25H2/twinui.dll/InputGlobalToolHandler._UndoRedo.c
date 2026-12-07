/*
 * XREFs of ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z
 * Callees:
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::_UndoRedo(const unsigned __int16 *a1, int a2)
{
  int GlobalToolActions; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v14; // [rsp+68h] [rbp+10h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(a1, 4, &v14, a2 > 0, &v11);
  v5 = GlobalToolActions;
  if ( GlobalToolActions >= 0 )
  {
    if ( (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 2 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        159,
        "_UndoRedo: id=%ws, actions.size=%d",
        a1,
        (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 2);
      GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction((__int16 **)&v11, v7, v8, v9);
      v5 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v6 = 160LL;
        goto LABEL_6;
      }
    }
    else
    {
      GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, (a2 <= 0) + 89);
      v5 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v6 = 164LL;
        goto LABEL_6;
      }
    }
    v5 = 0;
    goto LABEL_10;
  }
  v6 = 155LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)GlobalToolActions);
LABEL_10:
  std::vector<int>::_Tidy((__int64)&v11);
  return v5;
}
