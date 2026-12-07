/*
 * XREFs of ?UpdateEmojiButtonAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     wistd::__function::__func__lambda_39e4fc6123a48d8558dd82b5da7fc671__void___cdecl(void)_::operator()
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateEmojiButtonAvailability(TouchKeyboardExperienceManager *this)
{
  int MdmPolicyValue; // r14d
  KeyboardHosting::TabTipAdapter *v3; // rdi
  HSTRING v4; // rbx
  int v5; // eax
  KeyboardHosting::TabTipAdapter *v6; // rdi
  HSTRING v7; // rbx
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  HSTRING v10; // rbx
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  const WCHAR *v13; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER v14; // [rsp+28h] [rbp-48h] BYREF
  HSTRING v15; // [rsp+40h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v17; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  MdmPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue((__int64)L"TouchKeyboardEmojiButtonAvailability");
  v13 = L"TouchKeyboardEmojiEnabled";
  v3 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"0", 2u, 1u);
  v4 = v17;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v14, L"EmojiKeyEnabled", 0x10u, 0xFu);
  v5 = KeyboardHosting::TabTipAdapter::SetShellPreference(v3, v15, v4);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2284LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  v6 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v15 = 0LL;
  if ( MdmPolicyValue == 2 )
  {
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v14, L"0", 2u, 1u);
    v7 = v15;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v13);
    v9 = KeyboardHosting::TabTipAdapter::SetShellPreference(v6, (HSTRING)v8[1].Reserved.Reserved1, v7);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2288LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  else
  {
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v14, L"1", 2u, 1u);
    v10 = v15;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v13);
    v12 = KeyboardHosting::TabTipAdapter::SetShellPreference(v6, (HSTRING)v11[1].Reserved.Reserved1, v10);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2292LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
  }
}
