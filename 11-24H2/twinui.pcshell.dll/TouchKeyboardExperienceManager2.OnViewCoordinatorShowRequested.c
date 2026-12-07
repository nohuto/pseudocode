/*
 * XREFs of ?OnViewCoordinatorShowRequested@TouchKeyboardExperienceManager2@@EEAA_NIAEBUShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?OnShellViewCoordinatorShowRequested@TabTipAdapter@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEBUShowShellViewRequestedEventArgs@Shell@7WindowsUdk@winrt@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 */

char __fastcall TouchKeyboardExperienceManager2::OnViewCoordinatorShowRequested(
        TouchKeyboardExperienceManager2 *this,
        unsigned int a2,
        const struct winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  KeyboardHosting::TabTipAdapter *v9; // rcx
  const wchar_t *v11; // [rsp+40h] [rbp-18h] BYREF
  bool v12; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v6 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v6 > 5u )
    {
      v12 = *((_QWORD *)this + 5) != 0LL;
      v13 = a2;
      v11 = (const wchar_t *)"TKEM2::OnViewCoordinatorShowRequested";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v6,
        byte_18086B27F,
        v7,
        v8,
        &v11,
        (__int64)&v13,
        (__int64)&v12);
    }
  }
  v9 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 5);
  if ( v9 )
  {
    return KeyboardHosting::TabTipAdapter::OnShellViewCoordinatorShowRequested(v9, a2, (__int64 *)a3);
  }
  else
  {
    return 0;
  }
}
