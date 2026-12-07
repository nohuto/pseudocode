/*
 * XREFs of ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteInputMethodOverride@CSelectedInputMethodsData@@SAJXZ
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z
 */

__int64 __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::SetValue(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this,
        struct SystemSettings::DataModel::CInputMethod *a2)
{
  int IsInputMethodOverrideSet; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v7; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_WORD *)a2 )
  {
    return CKeyboardLogicSingleton::SetKeyboardOverride(this, (const unsigned __int16 *)a2 + 256);
  }
  v7 = 0;
  IsInputMethodOverrideSet = CSelectedInputMethodsData::IsInputMethodOverrideSet(&v7);
  v4 = IsInputMethodOverrideSet;
  if ( IsInputMethodOverrideSet >= 0 )
  {
    if ( v7 )
    {
      IsInputMethodOverrideSet = SetDefaultInputMethodAccordingToUserList();
      v4 = IsInputMethodOverrideSet;
      if ( IsInputMethodOverrideSet < 0 )
      {
        v5 = 337LL;
        goto LABEL_5;
      }
      IsInputMethodOverrideSet = CSelectedInputMethodsData::DeleteInputMethodOverride();
      v4 = IsInputMethodOverrideSet;
      if ( IsInputMethodOverrideSet < 0 )
      {
        v5 = 338LL;
        goto LABEL_5;
      }
    }
    return 0;
  }
  v5 = 333LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
    (const char *)(unsigned int)IsInputMethodOverrideSet);
  return v4;
}
