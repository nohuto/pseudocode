/*
 * XREFs of ?OnCortanaTransitionRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callers:
 *     ?StartToFindInStartAnimationCompleted@XamlLauncherState@@UEAAXXZ
 * Callees:
 *     ??$OnCortanaTransitionRequested@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     ?ShowSearch@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall XamlLauncherState::OnCortanaTransitionRequested(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  int *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HRESULT v8; // eax
  HRESULT v9; // esi
  int v10; // eax
  HSTRING string[2]; // [rsp+20h] [rbp-50h] BYREF
  int v13[2]; // [rsp+30h] [rbp-40h] BYREF
  XamlLauncherState *v14; // [rsp+38h] [rbp-38h]
  char v15; // [rsp+40h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v17; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v4 = (int *)((char *)this + 64);
  v13[0] = *((_DWORD *)this + 16);
  v13[1] = HIDWORD(string[0]);
  v14 = this;
  v15 = 1;
  switch ( v13[0] )
  {
    case 1:
      *v4 = 18;
      goto LABEL_23;
    case 2:
      *v4 = 19;
      goto LABEL_23;
    case 3:
      *v4 = 20;
      goto LABEL_23;
    case 4:
      *v4 = 21;
      goto LABEL_23;
    case 5:
      v17 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"StartMode=AppTransition",
        0x18u,
        0x17u);
      v5 = XamlLauncherState::ShowSearchFromOpenStart((__int64)this, v17, 2);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 2976LL;
        goto LABEL_18;
      }
LABEL_23:
      v6 = 0;
      goto LABEL_24;
  }
  if ( v13[0] != 7 )
  {
    if ( v13[0] == 12 )
    {
      v17 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"StartMode=AppTransition",
        0x18u,
        0x17u);
      string[0] = v17;
      v5 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 138, string);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 2992LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v5);
        goto LABEL_24;
      }
    }
    goto LABEL_23;
  }
  string[0] = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(string, L"StartMode=AppTransition", 0x17u);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = XamlLauncherState::ShowSearch(this, string[0]);
    v6 = v10;
    if ( v10 >= 0 )
    {
      WindowsDeleteString(string[0]);
      goto LABEL_23;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2970LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2969LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v8);
    v6 = v9;
  }
  WindowsDeleteString(string[0]);
  string[0] = 0LL;
LABEL_24:
  v15 = 0;
  StartWindowTelemetry::OnCortanaTransitionRequested<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    v13,
    v4);
  return v6;
}
