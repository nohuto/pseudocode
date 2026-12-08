/*
 * XREFs of ?OnInputPaneTryShowRequested@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputPaneTryShowRequestedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LVTVD@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyCurrentVisibilityState@TabTipAdapter@KeyboardHosting@@QEAAJIW4KeyboardVisibilityChangeReason@2@_N1@Z
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@W4ShellRequestedStateChangeReason@2@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ResolvePrimaryViewId@TabTipAdapter@KeyboardHosting@@AEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnInputPaneTryShowRequested(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputPaneTryShowRequestedEventArgs *a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // r14d
  int v14; // edx
  unsigned int v15; // ecx
  __int64 v16; // rsi
  __int64 (__fastcall *v17)(__int64, HSTRING, HSTRING); // rdi
  HSTRING v18; // rbx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  __int64 v25; // rdi
  __int64 (__fastcall *v26)(__int64, _QWORD, char *, char *, int *, const wchar_t **); // rbx
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // eax
  HSTRING v30; // rbx
  int v31; // eax
  char v32; // [rsp+40h] [rbp-39h] BYREF
  char v33[3]; // [rsp+41h] [rbp-38h] BYREF
  unsigned int v34; // [rsp+44h] [rbp-35h] BYREF
  int v35; // [rsp+48h] [rbp-31h] BYREF
  int v36; // [rsp+4Ch] [rbp-2Dh] BYREF
  const wchar_t *v37; // [rsp+50h] [rbp-29h] BYREF
  const wchar_t *v38; // [rsp+58h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-19h] BYREF
  HSTRING v40; // [rsp+78h] [rbp-1h]
  HSTRING_HEADER v41; // [rsp+80h] [rbp+7h] BYREF
  HSTRING v42; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v36 = 0;
  v34 = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputPaneTryShowRequestedEventArgs *, unsigned int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v34);
  if ( v4 < 0 )
  {
    v5 = 1449LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LVTVD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LVTVD>::GetImpl'::`2'::impl)
    && v34 == 6 )
  {
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v7 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v7 > 5u )
    {
      v35 = v34;
      v37 = (const wchar_t *)"TabTipAdapter::OnInputPaneTryShowRequested - Entry";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)v7,
        byte_180884A97,
        v8,
        v9,
        &v37,
        (__int64)&v35);
    }
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 15) + 88LL))(
         *((_QWORD *)this + 15),
         v34,
         &v36);
  if ( v4 < 0 )
  {
    v5 = 1465LL;
    goto LABEL_3;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v10 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v10 > 5u )
    {
      v35 = v36;
      LODWORD(v37) = v34;
      v38 = (const wchar_t *)"TabTipAdapter::OnInputPaneTryShowRequested - PolicyResolved";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        byte_1808847EC,
        v11,
        v12,
        &v38,
        (__int64)&v37,
        (__int64)&v35);
    }
  }
  v13 = 7;
  v14 = v36;
  if ( v36 == 1 || (v15 = v34, v34 - 1 <= 1) || v34 == 7 )
  {
    v16 = *((_QWORD *)this + 16);
    v17 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING))(*(_QWORD *)v16 + 312LL);
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pvData, 1u, 0);
    v18 = v40;
    v42 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L"TRYSHOW2", 9u, 8u);
    v4 = v17(v16, v42, v18);
    if ( v4 < 0 )
    {
      v5 = 1477LL;
      goto LABEL_3;
    }
    v14 = v36;
    v15 = v34;
  }
  if ( v14 != 1 )
  {
    return 0LL;
  }
  if ( !v15 )
  {
    goto LABEL_36;
  }
  v19 = v15 - 1;
  if ( !v19 )
  {
    v13 = 8;
    goto LABEL_37;
  }
  v20 = v19 - 1;
  if ( v20 )
  {
    v21 = v20 - 1;
    if ( !v21 )
    {
      v13 = 2;
      goto LABEL_37;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      v13 = 10;
      goto LABEL_37;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      v13 = 3;
      goto LABEL_37;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      v13 = 4;
      goto LABEL_37;
    }
    if ( v24 == 1 )
    {
      v13 = 14;
      goto LABEL_37;
    }
LABEL_36:
    v13 = 0;
  }
LABEL_37:
  v33[0] = 0;
  v32 = 0;
  v35 = 0;
  v37 = 0LL;
  v25 = *((_QWORD *)this + 15);
  v26 = *(__int64 (__fastcall **)(__int64, _QWORD, char *, char *, int *, const wchar_t **))(*(_QWORD *)v25 + 168LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  v27 = v26(v25, v13, v33, &v32, &v35, &v37);
  v4 = v27;
  if ( v27 < 0 )
  {
    v28 = 1521LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    return (unsigned int)v4;
  }
  if ( ((v13 - 2) & 0xFFFFFFF7) != 0 )
  {
    (*(void (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 1) + 24LL))(
      (char *)this + 8,
      (unsigned int)v35,
      v13);
  }
  else
  {
    v42 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L"1", 2u, 1u);
    v30 = v42;
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ShowEmojiPanelTips", 0x13u, 0x12u);
    v31 = KeyboardHosting::TabTipAdapter::SetShellPreference(this, v40, v30);
    if ( v31 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1525LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v31);
    }
    v27 = KeyboardHosting::TabTipAdapter::OnShellRequestedStateChange((__int64)this, v13, (unsigned int)v35, 5);
    v4 = v27;
    if ( v27 < 0 )
    {
      v28 = 1527LL;
      goto LABEL_50;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
  {
    v29 = KeyboardHosting::TabTipAdapter::ResolvePrimaryViewId((RTL_SRWLOCK *)this, v13);
  }
  else
  {
    v29 = *((_DWORD *)this + 234);
  }
  v27 = KeyboardHosting::TabTipAdapter::NotifyCurrentVisibilityState((__int64)this, v29, 2, 1u, 0);
  v4 = v27;
  if ( v27 < 0 )
  {
    v28 = 1548LL;
    goto LABEL_50;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  return 0LL;
}
