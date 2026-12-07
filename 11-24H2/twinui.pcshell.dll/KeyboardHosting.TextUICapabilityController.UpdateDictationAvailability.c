/*
 * XREFs of ?UpdateDictationAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDictationKeyAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUICapabilityController::UpdateDictationAvailability(
        KeyboardHosting::TextUICapabilityController *this,
        __int64 a2,
        __int64 a3)
{
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a3) = 1;
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), 6LL, a3);
  v4 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
         *((_QWORD *)this + 8),
         L"Dictation_Disabled",
         L"0");
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      226LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  KeyboardHosting::TextUICapabilityController::UpdateDictationKeyAvailability(this);
  v5 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
         *((_QWORD *)this + 8),
         L"VoiceTyping_CorrectionUX_Enabled",
         L"1");
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      232LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v5);
  }
}
