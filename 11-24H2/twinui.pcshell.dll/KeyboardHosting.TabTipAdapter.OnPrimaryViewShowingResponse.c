/*
 * XREFs of ?OnPrimaryViewShowingResponse@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerPrimaryViewShowingResponseEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapperByVal@$00@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapperByVal@$00@@6@Z
 *     ??0PendingShowHideViewData@TabTipAdapter@KeyboardHosting@@QEAA@AEBU012@@Z
 *     ??0ViewOptions@@QEAA@AEBU0@@Z
 *     ??4ViewOptions@@QEAAAEAU0@$$QEAU0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?GetViewOptions@@YA?AUViewOptions@@AEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@AEBV?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?InvokeInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@UViewOptions@@@Z
 *     ?IsTouchKeyboardViewId@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?NotifyCurrentVisibilityState@TabTipAdapter@KeyboardHosting@@QEAAJIW4KeyboardVisibilityChangeReason@2@_N1@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnPrimaryViewShowingResponse(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerPrimaryViewShowingResponseEventArgs *a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // edi
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  bool v12; // zf
  char IsTouchKeyboardViewId; // si
  const struct _tlgProvider_t *v14; // r8
  __int64 v15; // r9
  __int64 v16; // r9
  __m128 *ViewOptions; // rax
  ViewOptions *v18; // rax
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned __int8 IsEnabled; // al
  unsigned int v23; // edx
  int v24; // eax
  const struct _tlgProvider_t *v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  int v29; // [rsp+20h] [rbp-E0h]
  char v30; // [rsp+50h] [rbp-B0h] BYREF
  bool v31; // [rsp+51h] [rbp-AFh] BYREF
  _BYTE v32[2]; // [rsp+52h] [rbp-AEh] BYREF
  unsigned int v33; // [rsp+54h] [rbp-ACh] BYREF
  int v34[2]; // [rsp+58h] [rbp-A8h] BYREF
  const wchar_t *v35; // [rsp+60h] [rbp-A0h] BYREF
  int v36[2]; // [rsp+68h] [rbp-98h] BYREF
  int v37; // [rsp+70h] [rbp-90h]
  int v38; // [rsp+74h] [rbp-8Ch]
  int v39; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40; // [rsp+7Ch] [rbp-84h]
  int v41; // [rsp+84h] [rbp-7Ch]
  __int128 v42; // [rsp+98h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-58h]
  _BYTE v44[72]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v45; // [rsp+F8h] [rbp-8h]
  float v46; // [rsp+100h] [rbp+0h]
  float v47; // [rsp+104h] [rbp+4h]
  float v48; // [rsp+108h] [rbp+8h]
  float v49; // [rsp+10Ch] [rbp+Ch]
  char v50; // [rsp+110h] [rbp+10h]
  _BYTE v51[24]; // [rsp+118h] [rbp+18h] BYREF
  const wchar_t *v52; // [rsp+130h] [rbp+30h]
  __m128 v53[2]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v54[24]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v5 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v5 > 5u )
    {
      v33 = *((_DWORD *)this + 246);
      *(_QWORD *)v34 = "TabTipAdapter::OnPrimaryViewShowingResponse - Entry";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)v5,
        byte_180870F56,
        v6,
        v7,
        (const wchar_t **)v34,
        (__int64)&v33);
    }
  }
  if ( *((_QWORD *)this + 123) )
  {
    KeyboardHosting::TabTipAdapter::PendingShowHideViewData::PendingShowHideViewData(
      (KeyboardHosting::TabTipAdapter::PendingShowHideViewData *)v44,
      *(const struct KeyboardHosting::TabTipAdapter::PendingShowHideViewData **)(*((_QWORD *)this + 120)
                                                                               + 8
                                                                               * (*((_QWORD *)this + 122) & (*((_QWORD *)this + 121) - 1LL))));
    if ( !v50 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning>::GetImpl'::`2'::impl) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
        {
          v9 = TouchKeyboardExperienceTraceLogging::Provider();
          if ( *(_DWORD *)v9 > 5u )
          {
            v33 = *((_DWORD *)this + 246);
            v34[0] = v45;
            v35 = v52;
            *(_QWORD *)v36 = "TabTipAdapter::OnPrimaryViewShowingResponse - UnexpectedResponse";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)v9,
              byte_180870F12,
              v10,
              v11,
              (const wchar_t **)v36,
              (__int64)&v35,
              (__int64)v34,
              (__int64)&v33);
          }
        }
      }
      while ( *((_QWORD *)this + 123) )
      {
        std::vector<Geometry::CRect>::_Tidy(*(_QWORD *)(*((_QWORD *)this + 120)
                                                      + 8 * (*((_QWORD *)this + 122) & (*((_QWORD *)this + 121) - 1LL))) + 104LL);
        v12 = (*((_QWORD *)this + 123))-- == 1LL;
        if ( v12 )
        {
          *((_QWORD *)this + 122) = 0LL;
        }
        else
        {
          ++*((_QWORD *)this + 122);
        }
      }
      v8 = -2147418113;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        1700LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_46;
    }
    v30 = 0;
    (*(void (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerPrimaryViewShowingResponseEventArgs *, char *))(*(_QWORD *)a3 + 48LL))(
      a3,
      &v30);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      IsTouchKeyboardViewId = KeyboardHosting::TabTipAdapter::IsTouchKeyboardViewId(this, v45);
    }
    else
    {
      IsTouchKeyboardViewId = v45 == *((_DWORD *)this + 234);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning>::GetImpl'::`2'::impl) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
      {
        v14 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v14 > 5u )
        {
          v31 = IsTouchKeyboardViewId;
          v32[0] = v30 != 0;
          v34[0] = *((_DWORD *)this + 246);
          v33 = v45;
          *(_QWORD *)v36 = v52;
          v35 = (const wchar_t *)"TabTipAdapter::OnPrimaryViewShowingResponse - ResponseReceived";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
            (__int64)v14,
            byte_180870EB1,
            (__int64)v14,
            v15,
            &v35,
            (__int64)v36,
            (__int64)&v33,
            (__int64)v34,
            (__int64)v32,
            (__int64)&v31);
        }
      }
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
    {
      v14 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v14 > 5u )
      {
        v32[0] = IsTouchKeyboardViewId;
        v31 = v30 != 0;
        v34[0] = v45;
        *(_QWORD *)v36 = "TabTipAdapter::OnPrimaryViewShowingResponse - ResponseReceived";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          (__int64)v14,
          byte_180870F87,
          (__int64)v14,
          v16,
          (const wchar_t **)v36,
          (__int64)v34,
          (__int64)&v31,
          (__int64)v32);
      }
    }
    if ( v30 )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl);
      v23 = v45;
      if ( !IsEnabled )
      {
        v23 = *((_DWORD *)this + 234);
      }
      v24 = KeyboardHosting::TabTipAdapter::NotifyCurrentVisibilityState((__int64)this, v23, 0, 0, 0);
      v8 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1773LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v24);
        goto LABEL_46;
      }
    }
    else
    {
      v39 = 0;
      v40 = 0LL;
      v41 = 0;
      v42 = 0LL;
      v43 = 0LL;
      v33 = 0;
      (*(void (__fastcall **)(_QWORD, unsigned int *, const struct _tlgProvider_t *))(**((_QWORD **)this + 16) + 232LL))(
        *((_QWORD *)this + 16),
        &v33,
        v14);
      ViewOptions = GetViewOptions(v53, (__int64)v44, (__int64)v51, v33);
      ViewOptions::operator=((__int64)&v39, (__int64)ViewOptions);
      std::vector<Geometry::CRect>::_Tidy((__int64)v54);
      v18 = ViewOptions::ViewOptions((ViewOptions *)v53, (const struct ViewOptions *)&v39);
      v36[0] = (int)v46;
      v36[1] = (int)v47;
      v37 = (int)(float)(v48 + v46);
      v38 = (int)(float)(v49 + v47);
      v19 = KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedShow((__int64)this, v45, v36, (__int64)v18);
      v8 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1745LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v19);
        std::vector<Geometry::CRect>::_Tidy((__int64)&v42);
LABEL_46:
        std::vector<Geometry::CRect>::_Tidy((__int64)v51);
        return v8;
      }
      if ( IsTouchKeyboardViewId )
      {
        v21 = *((unsigned int *)this + 98);
        if ( (_DWORD)v21 != 1 )
        {
          v21 = 2LL;
          *((_DWORD *)this + 98) = 2;
        }
        LOBYTE(v29) = *((_BYTE *)this + 397);
        LOBYTE(v20) = *((_BYTE *)this + 396);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int))(**((_QWORD **)this + 4) + 656LL))(
          *((_QWORD *)this + 4),
          v21,
          0LL,
          v20,
          v29);
        *((_DWORD *)this + 98) = 0;
      }
      std::vector<Geometry::CRect>::_Tidy((__int64)&v42);
    }
    std::vector<Geometry::CRect>::_Tidy(*(_QWORD *)(*((_QWORD *)this + 120)
                                                  + 8 * (*((_QWORD *)this + 122) & (*((_QWORD *)this + 121) - 1LL))) + 104LL);
    v12 = (*((_QWORD *)this + 123))-- == 1LL;
    if ( v12 )
    {
      *((_QWORD *)this + 122) = 0LL;
    }
    else
    {
      ++*((_QWORD *)this + 122);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning>::GetImpl'::`2'::impl) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
      {
        v25 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v25 > 5u )
        {
          v34[0] = *((_DWORD *)this + 246);
          v33 = v45;
          *(_QWORD *)v36 = v52;
          v35 = (const wchar_t *)"TabTipAdapter::OnPrimaryViewShowingResponse - Completed";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)v25,
            byte_180870F12,
            v26,
            v27,
            &v35,
            (__int64)v36,
            (__int64)&v33,
            (__int64)v34);
        }
      }
    }
    v8 = 0;
    goto LABEL_46;
  }
  v8 = -2147418113;
  wil::details::in1diag3::Log_Hr(
    retaddr,
    1676LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)0x8000FFFFLL);
  return v8;
}
