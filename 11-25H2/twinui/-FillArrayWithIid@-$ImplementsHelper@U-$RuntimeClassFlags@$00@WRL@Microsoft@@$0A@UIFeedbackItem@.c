/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIFeedbackItem@Feedback@Internal@Windows@@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x180218778
 * Callers:
 *     ?GetIids@InternalFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180218AC0 (-GetIids@InternalFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Internal::Feedback::IFeedbackItem,IWeakReferenceSource,Microsoft::WRL::FtmBase>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  __int64 v3; // rcx

  v3 = *a2;
  *(GUID *)(a3 + 16 * v3) = GUID_0de8dc84_5de4_4db8_ac8f_9fbbf602ba25;
  *a2 = v3 + 1;
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>::FillArrayWithIid(
           v3,
           a2,
           a3);
}
