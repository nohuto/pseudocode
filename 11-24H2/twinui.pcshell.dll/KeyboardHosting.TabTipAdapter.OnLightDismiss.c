/*
 * XREFs of ?OnLightDismiss@TabTipAdapter@KeyboardHosting@@QEAAJI@Z
 * Callers:
 *     ?OnDismiss@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?PublishLightDismiss@TouchKeyboardExperienceManager2@@EEAAJI@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?GetFirstViewTypeIfExists@TabTipAdapter@KeyboardHosting@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@2Shell@Internal@Windows@@IW4CoreKeyboardViewType@Core@Text@5UI@6@I@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnLightDismiss(
        KeyboardHosting::TabTipAdapter *this,
        unsigned int a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // ebx
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  unsigned int v17; // [rsp+70h] [rbp+28h] BYREF
  char v18; // [rsp+78h] [rbp+30h] BYREF
  const wchar_t *v19; // [rsp+80h] [rbp+38h] BYREF
  const wchar_t *v20; // [rsp+88h] [rbp+40h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v4 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v4 > 5u )
    {
      v17 = a2;
      v19 = (const wchar_t *)"TabTipAdapter::OnLightDismiss - Entry";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)v4,
        byte_18087098E,
        v5,
        v6,
        &v19,
        (__int64)&v17);
    }
  }
  v7 = *((_QWORD *)this + 16);
  v18 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v7 + 168LL))(v7, a2, &v18);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4472LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v11 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v11 > 5u )
    {
      v20 = (const wchar_t *)"TabTipAdapter::OnLightDismiss - PolicyResolved";
      LODWORD(v19) = a2;
      LOBYTE(v17) = v18 != 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v11,
        byte_180870955,
        v12,
        v13,
        &v20,
        (__int64)&v19,
        (__int64)&v17);
    }
  }
  if ( v18 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      v17 = 11;
      KeyboardHosting::TabTipAdapter::GetFirstViewTypeIfExists(
        this,
        a2,
        (enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *)&v17);
      v14 = KeyboardHosting::TabTipAdapter::ProcessChangeRequest((__int64)this, 2, a2, v17, 0);
      if ( v14 < 0 )
      {
        v15 = 4487LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v14);
        return (unsigned int)v14;
      }
    }
    else
    {
      v14 = KeyboardHosting::TabTipAdapter::ProcessChangeRequest((__int64)this, 2, a2, 0, 0);
      if ( v14 < 0 )
      {
        v15 = 4491LL;
        goto LABEL_13;
      }
    }
  }
  return 0LL;
}
