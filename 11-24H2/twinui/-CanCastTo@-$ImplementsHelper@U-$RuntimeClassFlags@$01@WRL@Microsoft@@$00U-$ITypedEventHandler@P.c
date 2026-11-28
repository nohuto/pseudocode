/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@56@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@56@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800B2338
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAutomationPropertyChangedEventHandler@@UIUIAutomationStructureChangedEventHandler@@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@78@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@78@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180331970 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAutoma.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != -1420501459
    || a2[1] != *(_DWORD *)&GUID_ab54de2d_97d9_5528_b6ad_105afe156530.Data2
    || a2[2] != *(_DWORD *)GUID_ab54de2d_97d9_5528_b6ad_105afe156530.Data4
    || a2[3] != *(_DWORD *)&GUID_ab54de2d_97d9_5528_b6ad_105afe156530.Data4[4] )
  {
    a1 += 8LL;
    if ( *a2 != 1640120367
      || a2[1] != *(_DWORD *)&GUID_61c2402f_0ed0_5a18_ab69_59f4aa99a368.Data2
      || a2[2] != *(_DWORD *)GUID_61c2402f_0ed0_5a18_ab69_59f4aa99a368.Data4
      || a2[3] != *(_DWORD *)&GUID_61c2402f_0ed0_5a18_ab69_59f4aa99a368.Data4[4] )
    {
      a1 += 8LL;
      if ( *a2 != -1780226045
        || a2[1] != *(_DWORD *)&GUID_95e3e803_c969_5e3a_9753_ea2ad22a9a33.Data2
        || a2[2] != *(_DWORD *)GUID_95e3e803_c969_5e3a_9753_ea2ad22a9a33.Data4
        || a2[3] != *(_DWORD *)&GUID_95e3e803_c969_5e3a_9753_ea2ad22a9a33.Data4[4] )
      {
        return 2147500034LL;
      }
    }
  }
  *a3 = a1;
  return 0LL;
}
