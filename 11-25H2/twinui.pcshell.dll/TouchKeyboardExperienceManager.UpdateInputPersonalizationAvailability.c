/*
 * XREFs of ?UpdateInputPersonalizationAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     wistd::__function::__func__lambda_667fd7e99eed23067ce923c3254328c4__void___cdecl(void)_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchKeyboardExperienceManager::UpdateInputPersonalizationAvailability(
        TouchKeyboardExperienceManager *this)
{
  int PolicyInt; // eax
  int v3; // eax
  const WCHAR *v4; // rdi
  KeyboardHosting::TabTipAdapter *v5; // rsi
  unsigned __int64 v6; // rbx
  unsigned int v7; // eax
  UINT32 v8; // edx
  HRESULT v9; // eax
  HSTRING v10; // rbx
  HRESULT v11; // eax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v16; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v17; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v13 = 0;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"Privacy", (__int64)L"AllowInputPersonalization", (__int64)&v13);
  if ( PolicyInt >= 0 )
  {
    v3 = v13;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2409LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)PolicyInt);
    v3 = 1;
    v13 = 1;
  }
  v4 = L"1";
  if ( v3 != 1 )
  {
    v4 = L"0";
  }
  v5 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  string = 0LL;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( v4[v6] );
  if ( v6 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v7 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v6);
  v8 = v7 - 1;
  if ( (unsigned int)v6 < v7 )
  {
    v8 = v6;
  }
  v9 = WindowsCreateStringReference(v4, v8, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    goto LABEL_18;
  }
  v10 = string;
  v17 = 0LL;
  v11 = WindowsCreateStringReference(L"AllowInputPersonalization", 0x19u, &v16, &v17);
  if ( v11 < 0 )
  {
LABEL_18:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
    JUMPOUT(0x180204460LL);
  }
  v12 = KeyboardHosting::TabTipAdapter::SetShellPreference(v5, v17, v10);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2415LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
  }
}
