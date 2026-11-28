/*
 * XREFs of ?GetTrustLevel@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UEAAJPEAW4TrustLevel@@@Z @ 0x180123B70
 * Callers:
 *     ?GetTrustLevel@CContactPostActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180126F30 (-GetTrustLevel@CContactPostActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x18012AAB0 (-GetTrustLevel@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@App.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WFA@EAAJPEAW4TrustLevel@@@Z @ 0x18012AAC0 (-GetTrustLevel@CProtocolActivatedEventArgs@@WFA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WFI@EAAJPEAW4TrustLevel@@@Z @ 0x18012AAD0 (-GetTrustLevel@CProtocolActivatedEventArgs@@WFI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x18012AAE0 (-GetTrustLevel@CProtocolActivatedEventArgs@@WGA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x18012AAF0 (-GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WOI@EAAJPEAW4TrustLevel@@@Z @ 0x18012AB00 (-GetTrustLevel@CProtocolActivatedEventArgs@@WOI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WPA@EAAJPEAW4TrustLevel@@@Z @ 0x18012AB20 (-GetTrustLevel@CProtocolActivatedEventArgs@@WPA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WPI@EAAJPEAW4TrustLevel@@@Z @ 0x18012AB40 (-GetTrustLevel@CProtocolActivatedEventArgs@@WPI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x18012EAD0 (-GetTrustLevel@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal_ea_18012EAD0.c)
 *     ?GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x18014B320 (-GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJ.c)
 *     ?GetTrustLevel@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAW4TrustLevel@@@Z @ 0x180153420 (-GetTrustLevel@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEA.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WBAA@EAAJPEAW4TrustLevel@@@Z @ 0x180153430 (-GetTrustLevel@CLaunchActivatedEventArgs@@WBAA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x180153450 (-GetTrustLevel@CLaunchActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CContactMessageActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x180153470 (-GetTrustLevel@CContactMessageActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CContactMessageActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x180153490 (-GetTrustLevel@CContactMessageActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WNI@EAAJPEAW4TrustLevel@@@Z @ 0x1801534B0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WNI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WLA@EAAJPEAW4TrustLevel@@@Z @ 0x180160CC0 (-GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WLA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1801ADBC0 (-GetTrustLevel@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJPEAW.c)
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x1801ADBD0 (-GetTrustLevel@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal_ea_1801ADBD0.c)
 *     ?GetTrustLevel@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x1801B5F70 (-GetTrustLevel@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPEAW4Tru.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
        Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *this,
        enum TrustLevel *a2)
{
  *a2 = BaseTrust;
  return 0LL;
}
