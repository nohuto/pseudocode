/*
 * XREFs of ?UpdateOobeRunningState@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OobeCompletedCallback@TouchKeyboardExperienceManager@@CAXPEAX@Z
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?IsAnyOOBE@@YA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateOobeRunningState(TouchKeyboardExperienceManager *this)
{
  const WCHAR *v2; // rsi
  const WCHAR *v3; // r14
  KeyboardHosting::TabTipAdapter *v4; // r12
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  unsigned int v7; // eax
  UINT32 v8; // edx
  HRESULT v9; // eax
  HSTRING v10; // rdi
  HRESULT v11; // eax
  int v12; // eax
  KeyboardHosting::TabTipAdapter *v13; // r14
  unsigned __int64 v14; // rdi
  unsigned int v15; // eax
  UINT32 v16; // edx
  HRESULT v17; // eax
  HSTRING v18; // rdi
  HRESULT v19; // eax
  int v20; // eax
  KeyboardHosting::TabTipAdapter *v21; // rdi
  unsigned int v22; // eax
  UINT32 v23; // edx
  HRESULT v24; // eax
  HSTRING v25; // rbx
  HRESULT v26; // eax
  int v27; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v30; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v31; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v2 = L"1";
  v3 = L"0";
  if ( !IsAnyOOBE() )
  {
    v3 = L"1";
  }
  v4 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  string = 0LL;
  v5 = -1LL;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( v3[v6] );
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
  v9 = WindowsCreateStringReference(v3, v8, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = string;
  v31 = 0LL;
  v11 = WindowsCreateStringReference(L"IsOobeCompleted", 0xFu, &v30, &v31);
  if ( v11 < 0 )
  {
    goto LABEL_39;
  }
  v12 = KeyboardHosting::TabTipAdapter::SetShellPreference(v4, v31, v10);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2674LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
  }
  if ( !IsAnyOOBE() )
  {
    v2 = L"0";
  }
  v13 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v31 = 0LL;
  v14 = -1LL;
  do
  {
    ++v14;
  }
  while ( v2[v14] );
  if ( v14 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v15 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v14);
  v16 = v15 - 1;
  if ( (unsigned int)v14 < v15 )
  {
    v16 = v14;
  }
  v17 = WindowsCreateStringReference(v2, v16, &v30, &v31);
  if ( v17 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v17);
    __debugbreak();
  }
  v18 = v31;
  string = 0LL;
  v19 = WindowsCreateStringReference(L"ToolBar\\AlwaysShow", 0x12u, &hstringHeader, &string);
  if ( v19 < 0 )
  {
    goto LABEL_40;
  }
  v20 = KeyboardHosting::TabTipAdapter::SetShellPreference(v13, string, v18);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2678LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v20);
  }
  v21 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v31 = 0LL;
  do
  {
    ++v5;
  }
  while ( v2[v5] );
  if ( v5 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v22 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v5);
  v23 = v22 - 1;
  if ( (unsigned int)v5 < v22 )
  {
    v23 = v5;
  }
  v24 = WindowsCreateStringReference(v2, v23, &v30, &v31);
  if ( v24 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v24);
LABEL_39:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
LABEL_40:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v19);
    goto LABEL_41;
  }
  v25 = v31;
  string = 0LL;
  v26 = WindowsCreateStringReference(L"ToolBar\\MinifiedMode", 0x14u, &hstringHeader, &string);
  if ( v26 < 0 )
  {
LABEL_41:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v26);
    JUMPOUT(0x1801C7EBDLL);
  }
  v27 = KeyboardHosting::TabTipAdapter::SetShellPreference(v21, string, v25);
  if ( v27 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2679LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v27);
  }
}
