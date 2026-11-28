/*
 * XREFs of ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x18001B8AC
 * Callers:
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@UWebAccount@Credentials@Security@34@@impl@winrt@@QEBA@XZ @ 0x18001A038 (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UWebAccount@Credenti.c)
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWebTokenResponse@Core@Web@Authentication@Security@45@@impl@winrt@@QEBA@I@Z @ 0x180168074 (-GetAt@-$consume_Windows_Foundation_Collections_IVectorView@U-$IVectorView@UWebTokenResponse@Cor.c)
 *     ??$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCourtesyEngine@Feedback@Internal@23@XZ @ 0x180179CD8 (--$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@IActivationFactory@Foundat.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@UIInspectable@234@@impl@winrt@@QEBA@XZ @ 0x1801FCCCC (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UIInspectable@Founda.c)
 *     ??$ActivateInstance@UGeolocator@Geolocation@Devices@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUGeolocator@Geolocation@Devices@23@XZ @ 0x180237238 (--$ActivateInstance@UGeolocator@Geolocation@Devices@Windows@winrt@@@IActivationFactory@Foundatio.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@UGeoposition@Geolocation@Devices@34@@impl@winrt@@QEBA@XZ @ 0x180238844 (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UGeoposition@Geoloca.c)
 *     ??$make_scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@YA?A_PV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@0@Z @ 0x1802A2530 (--$make_scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simpl.c)
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@Uhstring@winrt@@U12@@2345@@impl@winrt@@QEBA@XZ @ 0x1802A3BE4 (-Current@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@U-$IKeyValuePair@Uhstri.c)
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UApplication@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UApplication@StateRepository@Internal@45@@impl@winrt@@QEBA@I@Z @ 0x180307E14 (-GetAt@-$consume_Windows_Foundation_Collections_IVectorView@U-$IVectorView@UApplication@StateRep.c)
 *     ??$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUPackageManager@Deployment@Management@23@XZ @ 0x18033F3E8 (--$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@IActivationFactory@Fou.c)
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UPackageVolume@Deployment@Management@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackageVolume@Deployment@Management@45@@impl@winrt@@QEBA@XZ @ 0x18033F7BC (-Current@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UPackageVolume@Deployme.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 */

void **__fastcall winrt::put_abi(winrt *this, struct IUnknown *a2)
{
  if ( *(_QWORD *)this )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(this);
  return (void **)this;
}
