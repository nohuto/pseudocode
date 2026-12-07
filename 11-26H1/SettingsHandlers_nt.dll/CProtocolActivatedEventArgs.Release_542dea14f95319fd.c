/*
 * XREFs of ?Release@CProtocolActivatedEventArgs@@UEAAKXZ
 * Callers:
 *     ?Release@CProtocolActivatedEventArgs@@W7EAAKXZ
 *     ?Release@CProtocolActivatedEventArgs@@WBA@EAAKXZ
 *     ?Release@CProtocolActivatedEventArgs@@WBI@EAAKXZ
 *     ?Release@CProtocolActivatedEventArgs@@WCA@EAAKXZ
 *     ?Release@CProtocolActivatedEventArgs@@WCI@EAAKXZ
 *     ?Release@CProtocolActivatedEventArgs@@WFA@EAAKXZ
 *     ?Release@CProtocolActivatedEventArgs@@WFI@EAAKXZ
 *     ?Release@CProtocolActivatedEventArgs@@WGA@EAAKXZ
 *     ?Release@CProtocolActivatedEventArgs@@WGI@EAAKXZ
 *     ?Release@CProtocolActivatedEventArgs@@WHA@EAAKXZ
 *     ?Release@CProtocolActivatedEventArgs@@WOI@EAAKXZ
 *     ?Release@CProtocolActivatedEventArgs@@WPA@EAAKXZ
 *     ?Release@CProtocolActivatedEventArgs@@WPI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@567@U?$CloakedIid@UIServiceProvider@@@23@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@VCWRLObjectWithGITSite@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CProtocolActivatedEventArgs::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Release(
           this,
           a2);
}
