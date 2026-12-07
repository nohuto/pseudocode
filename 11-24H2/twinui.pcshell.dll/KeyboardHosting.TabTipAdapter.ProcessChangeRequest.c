/*
 * XREFs of ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@2Shell@Internal@Windows@@IW4CoreKeyboardViewType@Core@Text@5UI@6@I@Z
 * Callers:
 *     ?OnAllowInputPanelMdmPolicyUpdated@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 *     ?OnEditControlEmbeddedHandwritingViewVisibleSettingChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlEmbeddedHandwritingViewVisibleSettingChangedEventArgs@45678@@Z
 *     ?OnLightDismiss@TabTipAdapter@KeyboardHosting@@QEAAJI@Z
 *     ?OnModalityInfoChanged@TabTipAdapter@KeyboardHosting@@QEAAJUCoreKeyboardModalityInfo@Core@Text@Internal@UI@Windows@@@Z
 *     ?OnOnScreenKeyboardVisibilityChanged@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 *     ?OnShellRequestedHide@TabTipAdapter@KeyboardHosting@@UEAAJXZ
 *     ?OnShellViewCoordinatorHideRequested@TabTipAdapter@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEBUDismissShellViewRequestedEventArgs@Shell@7WindowsUdk@winrt@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeIsViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?IsTouchKeyboardViewId@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ResolveClientPidForViewType@TabTipAdapter@KeyboardHosting@@QEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOverrideMonitorSizeForSIP@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     ?UpdateViewVisibilityInShellPreference@TabTipAdapter@KeyboardHosting@@QEAAXI_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::ProcessChangeRequest(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        int a5)
{
  char IsTouchKeyboardViewId; // di
  const char *v10; // r9
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r8
  int v13; // eax
  int v14; // ebx
  int v15; // r15d
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, __int64, char *, int *, unsigned int *, __int64 *); // rbx
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rdx
  unsigned __int8 v21; // al
  __int64 v22; // r9
  int v23; // r8d
  int v25; // [rsp+20h] [rbp-60h]
  char v26; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v27[3]; // [rsp+51h] [rbp-2Fh] BYREF
  unsigned int v28; // [rsp+54h] [rbp-2Ch] BYREF
  int v29; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v30; // [rsp+5Ch] [rbp-24h] BYREF
  int v31; // [rsp+60h] [rbp-20h] BYREF
  __int64 v32; // [rsp+68h] [rbp-18h] BYREF
  int v33[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v35; // [rsp+B8h] [rbp+38h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
  {
    IsTouchKeyboardViewId = KeyboardHosting::TabTipAdapter::IsTouchKeyboardViewId(
                              (KeyboardHosting::TabTipAdapter *)a1,
                              a3);
  }
  else
  {
    IsTouchKeyboardViewId = a3 == *(_DWORD *)(a1 + 936);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v11 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v11 > 5u )
    {
      v27[0] = IsTouchKeyboardViewId;
      v29 = a4;
      v30 = a3;
      v31 = a2;
      *(_QWORD *)v33 = "TabTipAdapter::ProcessChangeRequest";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v11,
        byte_180870D10,
        v12,
        (__int64)v10,
        (const wchar_t **)v33,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)v27);
    }
  }
  if ( IsTouchKeyboardViewId )
  {
    v13 = KeyboardHosting::TabTipAdapter::SetOverrideMonitorSizeForSIP((KeyboardHosting::TabTipAdapter *)a1);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3898LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  v14 = a2 - 2;
  if ( v14 )
  {
    if ( v14 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        3911LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        v10);
    }
    v15 = 3;
  }
  else
  {
    v15 = 2;
  }
  v26 = 0;
  LOBYTE(v35) = 0;
  v28 = 0;
  v32 = 0LL;
  v16 = *(_QWORD *)(a1 + 120);
  v17 = *(__int64 (__fastcall **)(__int64, __int64, char *, int *, unsigned int *, __int64 *))(*(_QWORD *)v16 + 168LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v18 = v17(v16, 11LL, &v26, &v35, &v28, &v32);
  v19 = v18;
  if ( v18 < 0 )
  {
    v20 = 3919LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    return v19;
  }
  if ( v15 == 2 )
  {
    v21 = KeyboardHosting::TabTipAdapter::InvokeIsViewShown((KeyboardHosting::TabTipAdapter *)a1, a3);
    KeyboardHosting::TabTipAdapter::UpdateViewVisibilityInShellPreference((KeyboardHosting::TabTipAdapter *)a1, a3, v21);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
  {
    v23 = a5;
    if ( !a5 )
    {
      v23 = KeyboardHosting::TabTipAdapter::ResolveClientPidForViewType((RTL_SRWLOCK *)a1, a4);
    }
    LOBYTE(v25) = v35;
    LOBYTE(v22) = v26;
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int, int, unsigned int, int, int))(**(_QWORD **)(a1 + 32) + 752LL))(
            *(_QWORD *)(a1 + 32),
            v32,
            v28,
            v22,
            v25,
            v15,
            a3,
            a4,
            v23);
    v19 = v18;
    if ( v18 < 0 )
    {
      v20 = 3944LL;
      goto LABEL_26;
    }
  }
  else
  {
    LOBYTE(v25) = v35;
    LOBYTE(v22) = v26;
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int, int, unsigned int))(**(_QWORD **)(a1 + 32)
                                                                                              + 592LL))(
            *(_QWORD *)(a1 + 32),
            v32,
            v28,
            v22,
            v25,
            v15,
            a3);
    v19 = v18;
    if ( v18 < 0 )
    {
      v20 = 3954LL;
      goto LABEL_26;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  return 0LL;
}
