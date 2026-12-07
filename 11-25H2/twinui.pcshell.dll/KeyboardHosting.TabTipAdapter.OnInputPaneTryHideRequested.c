/*
 * XREFs of ?OnInputPaneTryHideRequested@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputPaneTryHideRequestedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LVTVD@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?NotifyCurrentVisibilityState@TabTipAdapter@KeyboardHosting@@QEAAJIW4KeyboardVisibilityChangeReason@2@_N1@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ResolveClientPidForViewType@TabTipAdapter@KeyboardHosting@@QEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?ResolvePrimaryViewId@TabTipAdapter@KeyboardHosting@@AEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnInputPaneTryHideRequested(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputPaneTryHideRequestedEventArgs *a3)
{
  __int64 v5; // rax
  int v6; // ebx
  __int64 v7; // rdx
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // esi
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, _QWORD); // rbx
  unsigned int v18; // eax
  unsigned int v19; // eax
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  const struct _tlgProvider_t *v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned int v27; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v28; // [rsp+44h] [rbp-1Ch] BYREF
  const wchar_t *v29; // [rsp+48h] [rbp-18h] BYREF
  const wchar_t *v30[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int v32; // [rsp+98h] [rbp+38h] BYREF

  v32 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
    {
      v20 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v20 > 5u )
      {
        v30[0] = (const wchar_t *)"TabTipAdapter::OnInputPaneTryHideRequested - Entry (Legacy)";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          (__int64)v20,
          byte_18087EE9B,
          v21,
          v22,
          v30);
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LVTVD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LVTVD>::GetImpl'::`2'::impl) )
    {
      v23 = *(_QWORD *)a3;
      v27 = 0;
      v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputPaneTryHideRequestedEventArgs *, unsigned int *))(v23 + 48))(
             a3,
             &v27);
      if ( v6 < 0 )
      {
        v7 = 1636LL;
        goto LABEL_4;
      }
      if ( v27 == 6 )
      {
        return 0LL;
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 15) + 96LL))(
             *((_QWORD *)this + 15),
             0LL,
             &v32);
      if ( v6 < 0 )
      {
        v7 = 1642LL;
        goto LABEL_4;
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 15) + 96LL))(
             *((_QWORD *)this + 15),
             0LL,
             &v32);
      if ( v6 < 0 )
      {
        v7 = 1646LL;
        goto LABEL_4;
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
    {
      v24 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v24 > 5u )
      {
        LODWORD(v29) = v32;
        v30[0] = (const wchar_t *)"TabTipAdapter::OnInputPaneTryHideRequested - PolicyResolved (Legacy)";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          (__int64)v24,
          byte_1808847C0,
          v25,
          v26,
          v30,
          (__int64)&v29);
      }
    }
    if ( v32 == 2 )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 32LL))((char *)this + 8);
      v6 = KeyboardHosting::TabTipAdapter::NotifyCurrentVisibilityState((__int64)this, *((_DWORD *)this + 234), 2, 0, 0);
      if ( v6 < 0 )
      {
        v7 = 1659LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  v5 = *(_QWORD *)a3;
  v27 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputPaneTryHideRequestedEventArgs *, unsigned int *))(v5 + 48))(
         a3,
         &v27);
  if ( v6 < 0 )
  {
    v7 = 1563LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_LVTVD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LVTVD>::GetImpl'::`2'::impl)
    || v27 != 6 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
    {
      v9 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v9 > 5u )
      {
        v28 = v27;
        v29 = (const wchar_t *)"TabTipAdapter::OnInputPaneTryHideRequested - Entry (MultiClient)";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          (__int64)v9,
          byte_180884A97,
          v10,
          v11,
          &v29,
          (__int64)&v28);
      }
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 15) + 96LL))(
           *((_QWORD *)this + 15),
           v27,
           &v32);
    if ( v6 < 0 )
    {
      v7 = 1579LL;
      goto LABEL_4;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
    {
      v12 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v12 > 5u )
      {
        v28 = v32;
        LODWORD(v29) = v27;
        v30[0] = (const wchar_t *)"TabTipAdapter::OnInputPaneTryHideRequested - PolicyResolved";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v12,
          byte_1808847EC,
          v13,
          v14,
          v30,
          (__int64)&v29,
          (__int64)&v28);
      }
    }
    if ( v32 == 2 )
    {
      if ( v27 )
      {
        switch ( v27 )
        {
          case 1u:
            v15 = 8;
            goto LABEL_32;
          case 2u:
            v15 = 7;
            goto LABEL_32;
          case 3u:
            v15 = 2;
            goto LABEL_32;
          case 4u:
            v15 = 10;
            goto LABEL_32;
          case 5u:
            v15 = 3;
            goto LABEL_32;
          case 6u:
            v15 = 4;
            goto LABEL_32;
          case 7u:
            v15 = 14;
LABEL_32:
            v16 = *((_QWORD *)this + 4);
            v17 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 744LL);
            v18 = KeyboardHosting::TabTipAdapter::ResolveClientPidForViewType((RTL_SRWLOCK *)this, v15);
            v6 = v17(v16, v18);
            if ( v6 < 0 )
            {
              v7 = 1621LL;
              goto LABEL_4;
            }
            v19 = KeyboardHosting::TabTipAdapter::ResolvePrimaryViewId((RTL_SRWLOCK *)this, v15);
            v6 = KeyboardHosting::TabTipAdapter::NotifyCurrentVisibilityState((__int64)this, v19, 2, 0, 0);
            if ( v6 < 0 )
            {
              v7 = 1623LL;
              goto LABEL_4;
            }
            return 0LL;
        }
      }
      v15 = 0;
      goto LABEL_32;
    }
  }
  return 0LL;
}
