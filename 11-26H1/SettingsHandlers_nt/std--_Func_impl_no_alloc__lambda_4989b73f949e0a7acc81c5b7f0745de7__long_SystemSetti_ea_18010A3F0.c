/*
 * XREFs of std::_Func_impl_no_alloc__lambda_4989b73f949e0a7acc81c5b7f0745de7__long_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char___::_Do_call @ 0x18010A3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x18010A0AC (-ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_4989b73f949e0a7acc81c5b7f0745de7__long_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char___::_Do_call(
        __int64 a1,
        SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu **a2,
        bool **a3)
{
  SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *v3; // rcx
  bool *v4; // rbx
  int ShouldPromoteIpu; // eax
  unsigned __int8 v6; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a2;
  v4 = *a3;
  v9 = 0;
  ShouldPromoteIpu = SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::ShouldPromoteIpu(v3, (bool *)&v9);
  if ( ShouldPromoteIpu >= 0 )
  {
    v6 = v9;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
      (const char *)(unsigned int)ShouldPromoteIpu);
    v6 = 0;
  }
  *v4 = v6 == 0;
  return 0LL;
}
