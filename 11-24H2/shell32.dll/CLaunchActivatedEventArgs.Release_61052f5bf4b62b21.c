/*
 * XREFs of ?Release@CLaunchActivatedEventArgs@@UEAAKXZ
 * Callers:
 *     ?Release@CLaunchActivatedEventArgs@@W7EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WBA@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WBAA@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WBI@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WCA@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WJI@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WKA@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WKI@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WNI@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WOI@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WPA@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WPI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@678@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CLaunchActivatedEventArgs::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithPrelaunchAndViewIdBase,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>>::Release(
           this,
           a2);
}
