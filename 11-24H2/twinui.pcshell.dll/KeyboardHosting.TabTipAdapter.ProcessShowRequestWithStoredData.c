/*
 * XREFs of ?ProcessShowRequestWithStoredData@TabTipAdapter@KeyboardHosting@@AEAAJV?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@789UI@Windows@@@Z
 * Callers:
 *     ?ExecuteDeferredRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4DeferredShowRequestExecutionReason@2@@Z
 *     ?OnShellRequestedShow@TabTipAdapter@KeyboardHosting@@UEAAJII@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapSz@G@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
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
 *     __security_check_cookie
 *     _anonymous_namespace_::GetPackageFamilyNameForProcess
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::ProcessShowRequestWithStoredData(
        __int64 **this,
        WCHAR *a2,
        unsigned int a3,
        unsigned int a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ebx
  __int64 *v16; // rdi
  __int64 (__fastcall *v17)(__int64 *, _QWORD, char *, char *, int *, __int64 *); // rbx
  int v18; // eax
  __int64 v19; // rdx
  DWORD v20; // ebx
  bool ApplicationViewIdIfExists; // di
  const struct _tlgProvider_t *v22; // r8
  __int64 v23; // r9
  const WCHAR *v24; // rcx
  const struct _tlgProvider_t *v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned __int8 v28; // al
  unsigned __int8 IsEnabled; // al
  __int64 *v30; // r10
  __int64 v31; // r11
  __int64 v32; // r9
  __int64 v33; // rdx
  int v35; // [rsp+20h] [rbp-89h]
  char v36; // [rsp+60h] [rbp-49h] BYREF
  char v37; // [rsp+61h] [rbp-48h] BYREF
  _BYTE v38[2]; // [rsp+62h] [rbp-47h] BYREF
  unsigned int v39; // [rsp+64h] [rbp-45h] BYREF
  unsigned int v40; // [rsp+68h] [rbp-41h] BYREF
  unsigned int v41; // [rsp+6Ch] [rbp-3Dh] BYREF
  DWORD v42; // [rsp+70h] [rbp-39h] BYREF
  __int64 v43; // [rsp+78h] [rbp-31h] BYREF
  int v44[2]; // [rsp+80h] [rbp-29h] BYREF
  int v45; // [rsp+88h] [rbp-21h] BYREF
  const wchar_t *v46; // [rsp+90h] [rbp-19h] BYREF
  const WCHAR *v47[2]; // [rsp+98h] [rbp-11h] BYREF
  void *v48[4]; // [rsp+A8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v47[1] = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v8 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      v41 = a4;
      v40 = a3;
      *(_QWORD *)v44 = "TabTipAdapter::ProcessShowRequestWithStoredData";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v8,
        byte_180870CDE,
        v9,
        v10,
        (const wchar_t **)v44,
        (__int64)&v40,
        (__int64)&v41);
    }
  }
  KeyboardHosting::TabTipAdapter::LogForegroundAppInfo((__int64)this, a3);
  if ( !a3 )
  {
    v13 = KeyboardHosting::TabTipAdapter::SetOverrideMonitorSizeForSIP((KeyboardHosting::TabTipAdapter *)this);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3761LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  v14 = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition((KeyboardHosting::TabTipAdapter *)this, 1, v11, v12);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v37 = 0;
    v36 = 0;
    v45 = 0;
    v43 = 0LL;
    v16 = this[15];
    v17 = *(__int64 (__fastcall **)(__int64 *, _QWORD, char *, char *, int *, __int64 *))(*v16 + 168);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    v18 = v17(v16, a3, &v37, &v36, &v45, &v43);
    v15 = v18;
    if ( v18 < 0 )
    {
      v19 = 3771LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
      goto LABEL_31;
    }
    v20 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      v20 = KeyboardHosting::TabTipAdapter::ResolveClientPidForViewType((RTL_SRWLOCK *)this, a3);
    }
    v39 = 0;
    ApplicationViewIdIfExists = KeyboardHosting::TabTipAdapter::GetApplicationViewIdIfExists(
                                  (__int64)this,
                                  a3,
                                  v20,
                                  (__int64)&v39);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
      {
        anonymous_namespace_::GetPackageFamilyNameForProcess((__int64)v48, v20);
        v22 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v22 > 5u )
        {
          v24 = (const WCHAR *)v48;
          if ( v48[3] > (void *)7 )
          {
            v24 = (const WCHAR *)v48[0];
          }
          v47[0] = v24;
          v40 = v48[2] != 0LL;
          v41 = v39;
          v38[0] = ApplicationViewIdIfExists;
          v42 = v20;
          v44[0] = a3;
          v46 = (const wchar_t *)"TabTipAdapter::ProcessShowRequestWithStoredData - Target";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
            (__int64)v22,
            byte_180870C59,
            (__int64)v22,
            v23,
            &v46,
            (__int64)v44,
            (__int64)&v42,
            (__int64)v38,
            (__int64)&v41,
            (__int64)&v40,
            v47);
        }
        std::wstring::_Tidy_deallocate(v48);
      }
      else
      {
        v25 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v25 > 5u )
        {
          v44[0] = v39;
          v38[0] = ApplicationViewIdIfExists;
          v42 = v20;
          v40 = a3;
          v46 = (const wchar_t *)"TabTipAdapter::ProcessShowRequestWithStoredData - Target";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
            (__int64)v25,
            byte_180870D62,
            v26,
            v27,
            &v46,
            (__int64)&v40,
            (__int64)&v42,
            (__int64)v38,
            (__int64)v44);
        }
      }
    }
    if ( ApplicationViewIdIfExists )
    {
      v28 = KeyboardHosting::TabTipAdapter::InvokeIsViewShown((KeyboardHosting::TabTipAdapter *)this, v39);
      KeyboardHosting::TabTipAdapter::UpdateViewVisibilityInShellPreference(
        (KeyboardHosting::TabTipAdapter *)this,
        v39,
        v28);
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl);
    v30 = this[4];
    v31 = *v30;
    LOBYTE(v32) = v37;
    v33 = *(_QWORD *)a2;
    if ( IsEnabled )
    {
      LOBYTE(v35) = v36;
      v18 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, int, int, unsigned int, unsigned int, DWORD))(v31 + 752))(
              v30,
              v33,
              a4,
              v32,
              v35,
              1,
              a3,
              a3,
              v20);
      v15 = v18;
      if ( v18 < 0 )
      {
        v19 = 3839LL;
        goto LABEL_11;
      }
    }
    else
    {
      LOBYTE(v35) = v36;
      v18 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, int, int, unsigned int))(v31 + 592))(
              v30,
              v33,
              a4,
              v32,
              v35,
              1,
              a3);
      v15 = v18;
      if ( v18 < 0 )
      {
        v19 = 3849LL;
        goto LABEL_11;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    v15 = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3765LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v14);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return v15;
}
