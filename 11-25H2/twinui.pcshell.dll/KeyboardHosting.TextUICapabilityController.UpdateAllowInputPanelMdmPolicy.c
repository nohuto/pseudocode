/*
 * XREFs of ?UpdateAllowInputPanelMdmPolicy@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMdmIntPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SAHPEBGH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUICapabilityController::UpdateAllowInputPanelMdmPolicy(
        KeyboardHosting::TextUICapabilityController *this)
{
  unsigned int MdmIntPolicyValue; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  MdmIntPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmIntPolicyValue(L"AllowInputPanel", 1u);
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 16LL))(
         *((_QWORD *)this + 9),
         MdmIntPolicyValue);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      331LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v3);
  }
}
