/*
 * XREFs of ?OnShellHotKey@TabTipAdapter@KeyboardHosting@@QEAAJW4_TouchKeyboardShellHotKeyType@@@Z
 * Callers:
 *     ?OnShellHotKey@TouchKeyboardExperienceManager2@@UEAAJW4_TouchKeyboardShellHotKeyType@@@Z
 *     ?OnShellHotKey@TouchKeyboardExperienceManager@@UEAAJW4_TouchKeyboardShellHotKeyType@@@Z
 *     ?ShowClipboardView@TouchKeyboardExperienceManager2@@UEAAJXZ
 *     ?ShowClipboardView@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$ShellHotKeyRequestReceived@IPEBGAEA_NI@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI$$QEAPEBGAEA_N0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LVTVD@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetInputAppState@TabTipAdapter@KeyboardHosting@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?InvokeGetForegroundAppId@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@W4ShellRequestedStateChangeReason@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnShellHotKey(const WCHAR *a1, int a2)
{
  int v2; // ebx
  WCHAR *v3; // r14
  unsigned int v4; // edi
  const char *v6; // r9
  int InputAppState; // r15d
  const WCHAR *v8; // rax
  HSTRING v9; // rbx
  int v10; // eax
  HSTRING v11; // rbx
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-98h] BYREF
  int v16; // [rsp+24h] [rbp-94h] BYREF
  int v17; // [rsp+28h] [rbp-90h] BYREF
  WCHAR *v18; // [rsp+30h] [rbp-88h] BYREF
  void *v19[4]; // [rsp+38h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-60h] BYREF
  HSTRING v21; // [rsp+70h] [rbp-48h]
  HSTRING_HEADER v22; // [rsp+78h] [rbp-40h] BYREF
  HSTRING v23; // [rsp+90h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = a2;
  v3 = (WCHAR *)a1;
  v18 = (WCHAR *)a1;
  v17 = a2;
  v4 = 2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LVTVD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LVTVD>::GetImpl'::`2'::impl)
    && v2 == 2 )
  {
    return 0LL;
  }
  try
  {
    InputAppState = KeyboardHosting::TabTipAdapter::GetInputAppState((__int64)v3);
    v16 = InputAppState;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xCDF,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      v6);
    v4 = 2;
    InputAppState = v16;
    v3 = v18;
    v2 = v17;
  }
  KeyboardHosting::TabTipAdapter::InvokeGetForegroundAppId((__int64)v3, (char **)v19);
  v17 = InputAppState;
  v8 = (const WCHAR *)v19;
  if ( v19[3] > (void *)7 )
  {
    v8 = (const WCHAR *)v19[0];
  }
  v18 = (WCHAR *)v8;
  v16 = v2;
  TouchKeyboardExperienceTelemetryLogger::ShellHotKeyRequestReceived<unsigned int,unsigned short const *,bool &,unsigned int>(
    &v16,
    (const WCHAR **)&v18,
    (_BYTE *)v3 + 889,
    &v17);
  if ( v2 == 1 )
  {
    LOBYTE(v15) = 0;
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)v3 + 16) + 304LL))(*((_QWORD *)v3 + 16), &v15);
    if ( (_BYTE)v15 )
    {
      v23 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v22, L"1", 2u, 1u);
      v11 = v23;
      v21 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ShowEmojiPanelTips", 0x13u, 0x12u);
      v12 = KeyboardHosting::TabTipAdapter::SetShellPreference((KeyboardHosting::TabTipAdapter *)v3, v21, v11);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3308LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v12);
      }
    }
    else
    {
      v21 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"0", 2u, 1u);
      v9 = v21;
      v23 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v22, L"ShowEmojiPanelTips", 0x13u, 0x12u);
      v10 = KeyboardHosting::TabTipAdapter::SetShellPreference((KeyboardHosting::TabTipAdapter *)v3, v23, v9);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3312LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v10);
      }
    }
  }
  else if ( v2 == 2 )
  {
    v4 = 4;
  }
  else
  {
    v4 = 3;
    if ( v2 != 3 )
    {
      v13 = -2147024809;
      v14 = 3325LL;
      goto LABEL_21;
    }
  }
  v13 = KeyboardHosting::TabTipAdapter::OnShellRequestedStateChange((__int64)v3, v4, 4LL, 1);
  if ( v13 >= 0 )
  {
    std::wstring::_Tidy_deallocate(v19);
    return 0LL;
  }
  v14 = 3329LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v13);
  std::wstring::_Tidy_deallocate(v19);
  return (unsigned int)v13;
}
