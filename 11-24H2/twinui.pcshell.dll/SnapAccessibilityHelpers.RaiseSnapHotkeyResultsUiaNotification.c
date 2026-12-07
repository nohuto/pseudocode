/*
 * XREFs of ?RaiseSnapHotkeyResultsUiaNotification@SnapAccessibilityHelpers@@YAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 * Callers:
 *     ?RaiseUiaNotificationForMonitorMove@HotkeyHandler@@AEAAXPEAUHWND__@@IUIntendedHotKeySnapInfo@1@@Z
 *     ?RaiseUiaNotificationForWindowArrangement@HotkeyHandler@@AEAAXPEAUHWND__@@I@Z
 *     SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make__SnapAccessibilityHelpers::RaiseSnapHotkeyResultsUiaNotification_::_2_::DummyProvider_
 */

// Hidden C++ exception states: #wind=2
void __fastcall SnapAccessibilityHelpers::RaiseSnapHotkeyResultsUiaNotification(
        const OLECHAR **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const OLECHAR *v5; // rdx
  IRawElementProviderSimple *v6; // rbx
  HRESULT v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BSTR activityId; // [rsp+48h] [rbp+10h] BYREF
  BSTR displayString; // [rsp+50h] [rbp+18h] BYREF
  IRawElementProviderSimple *provider; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( UiaClientsAreListening() )
  {
    v5 = &pvData;
    if ( *a1 )
    {
      v5 = *a1;
    }
    wil::make_bstr(&displayString, v5);
    wil::make_bstr(&activityId, L"Windows.Shell.SnapComponent.SnapHotKeyResults");
    Microsoft::WRL::Details::Make__SnapAccessibilityHelpers::RaiseSnapHotkeyResultsUiaNotification_::_2_::DummyProvider_(&provider);
    v6 = provider;
    v7 = UiaRaiseNotificationEvent(
           provider,
           NotificationKind_ActionCompleted,
           NotificationProcessing_ImportantMostRecent,
           displayString,
           activityId);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        144LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapaccessibilityhelpers.cpp",
        (const char *)(unsigned int)v7);
    }
    if ( v6 )
    {
      ((void (__fastcall *)(IRawElementProviderSimple *))v6->lpVtbl->Release)(v6);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&activityId);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&displayString);
  }
}
