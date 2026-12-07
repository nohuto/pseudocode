/*
 * XREFs of ?ProcessShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEA_N@Z
 * Callers:
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@QEBGPEA_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetApplicationViewIdIfExists@TabTipAdapter@KeyboardHosting@@AEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@IAEAI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeIsViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?LogForegroundAppInfo@TabTipAdapter@KeyboardHosting@@AEAAXW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ResolveClientPidForViewType@TabTipAdapter@KeyboardHosting@@QEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOverrideMonitorSizeForSIP@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?UpdateViewVisibilityInShellPreference@TabTipAdapter@KeyboardHosting@@QEAAXI_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::ProcessShowRequest(
        KeyboardHosting::TabTipAdapter *a1,
        unsigned int a2,
        __int64 a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, _QWORD, char *, __int64 *, unsigned int *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // ebx
  unsigned __int8 v18; // al
  unsigned __int8 IsEnabled; // al
  __int64 *v20; // r10
  __int64 v21; // r11
  __int64 v22; // r9
  int v24; // [rsp+20h] [rbp-50h]
  unsigned int v25; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v26; // [rsp+54h] [rbp-1Ch] BYREF
  unsigned int v27; // [rsp+58h] [rbp-18h] BYREF
  __int64 v28; // [rsp+60h] [rbp-10h] BYREF
  int v29[2]; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v31; // [rsp+B0h] [rbp+40h] BYREF
  char v32; // [rsp+B8h] [rbp+48h] BYREF

  v31 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v5 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v5 > 5u )
    {
      v27 = a2;
      *(_QWORD *)v29 = "TabTipAdapter::ProcessShowRequest";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)v5,
        byte_1808844D3,
        v6,
        v7,
        (const wchar_t **)v29,
        (__int64)&v27);
    }
  }
  KeyboardHosting::TabTipAdapter::LogForegroundAppInfo((__int64)a1, a2);
  if ( !a2 )
  {
    v10 = KeyboardHosting::TabTipAdapter::SetOverrideMonitorSizeForSIP(a1);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3655LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  v11 = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(a1, 1, v8, v9);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v32 = 0;
    LOBYTE(v31) = 0;
    v26 = 0;
    v28 = 0LL;
    v13 = *((_QWORD *)a1 + 15);
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, char *, __int64 *, unsigned int *, __int64 *))(*(_QWORD *)v13
                                                                                                  + 168LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v15 = v14(v13, a2, &v32, &v31, &v26, &v28);
    v12 = v15;
    if ( v15 < 0 )
    {
      v16 = 3666LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v15);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      return v12;
    }
    v17 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      v17 = KeyboardHosting::TabTipAdapter::ResolveClientPidForViewType((RTL_SRWLOCK *)a1, a2);
    }
    v25 = 0;
    if ( KeyboardHosting::TabTipAdapter::GetApplicationViewIdIfExists((__int64)a1, a2, v17, (__int64)&v25) )
    {
      v18 = KeyboardHosting::TabTipAdapter::InvokeIsViewShown(a1, v25);
      KeyboardHosting::TabTipAdapter::UpdateViewVisibilityInShellPreference(a1, v25, v18);
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl);
    v20 = (__int64 *)*((_QWORD *)a1 + 4);
    v21 = *v20;
    LOBYTE(v22) = v32;
    if ( IsEnabled )
    {
      LOBYTE(v24) = v31;
      v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, int, int, unsigned int, unsigned int, unsigned int))(v21 + 752))(
              v20,
              v28,
              v26,
              v22,
              v24,
              1,
              a2,
              a2,
              v17);
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 3696LL;
        goto LABEL_18;
      }
    }
    else
    {
      LOBYTE(v24) = v31;
      v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, int, int, unsigned int))(v21 + 592))(
              v20,
              v28,
              v26,
              v22,
              v24,
              1,
              a2);
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 3706LL;
        goto LABEL_18;
      }
    }
    v12 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3659LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
