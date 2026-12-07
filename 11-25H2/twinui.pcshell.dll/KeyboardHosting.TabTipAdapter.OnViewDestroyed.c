/*
 * XREFs of ?OnViewDestroyed@TabTipAdapter@KeyboardHosting@@QEAAXI@Z
 * Callers:
 *     ?OnViewDestroyed@TouchKeyboardExperienceManager2@@EEAAJPEAUTextUIViewInfo@KeyboardHosting@@@Z
 *     ?OnViewEvent@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?IsTouchKeyboardViewId@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TabTipAdapter::OnViewDestroyed(KeyboardHosting::TabTipAdapter *this, unsigned int a2)
{
  const struct _tlgProvider_t *v4; // rsi
  __int64 v5; // r8
  __int64 v6; // r9
  char IsTouchKeyboardViewId; // al
  unsigned int v8; // [rsp+60h] [rbp+8h] BYREF
  char v9; // [rsp+68h] [rbp+10h] BYREF
  const wchar_t *v10; // [rsp+70h] [rbp+18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v4 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v4 > 5u )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
      {
        IsTouchKeyboardViewId = KeyboardHosting::TabTipAdapter::IsTouchKeyboardViewId(this, a2);
      }
      else
      {
        IsTouchKeyboardViewId = a2 == *((_DWORD *)this + 234);
      }
      v9 = IsTouchKeyboardViewId;
      v8 = a2;
      v10 = (const wchar_t *)"TabTipAdapter::OnViewDestroyed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v4,
        byte_18088473A,
        v5,
        v6,
        &v10,
        (__int64)&v8,
        (__int64)&v9);
    }
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 192LL))(*((_QWORD *)this + 16), a2);
}
