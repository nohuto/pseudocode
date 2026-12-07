/*
 * XREFs of ?OnLockScreenActiveChanged@TouchKeyboardExperienceManager@@AEAAJ_N@Z
 * Callers:
 *     wistd::__function::__func__lambda_fe6fb8b9e581c6c4730aa23c2a2ccbbb__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ??$LockScreenStateChanged@AEA_N_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEA_N$$QEA_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::OnLockScreenActiveChanged(
        TouchKeyboardExperienceManager *this,
        char a2)
{
  KeyboardHosting::TabTipAdapter *v3; // r14
  const WCHAR *v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned int v6; // eax
  UINT32 v7; // edx
  HRESULT v8; // eax
  HSTRING v9; // rbx
  HRESULT v10; // eax
  int v11; // eax
  char v13[8]; // [rsp+20h] [rbp-60h] BYREF
  char v14[8]; // [rsp+28h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v17; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v18; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v14[0] = a2;
  v3 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  if ( !v3 )
  {
    goto LABEL_13;
  }
  string = 0LL;
  v4 = L"1";
  if ( !a2 )
  {
    v4 = L"0";
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( v4[v5] );
  if ( v5 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v6 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v5);
  v7 = v6 - 1;
  if ( (unsigned int)v5 < v6 )
  {
    v7 = v5;
  }
  v8 = WindowsCreateStringReference(v4, v7, &hstringHeader, &string);
  if ( v8 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
    goto LABEL_16;
  }
  v9 = string;
  v18 = 0LL;
  v10 = WindowsCreateStringReference(L"LockScreenState", 0xFu, &v17, &v18);
  if ( v10 < 0 )
  {
LABEL_16:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10);
    JUMPOUT(0x1801F396BLL);
  }
  v11 = KeyboardHosting::TabTipAdapter::SetShellPreference(v3, v18, v9);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5259LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
  }
LABEL_13:
  v13[0] = *((_QWORD *)this + 72) != 0LL;
  TouchKeyboardExperienceTelemetryLogger::LockScreenStateChanged<bool &,bool>(v14, v13);
  return 0LL;
}
