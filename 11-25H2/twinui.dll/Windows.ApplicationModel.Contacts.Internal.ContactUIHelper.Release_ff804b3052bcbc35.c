/*
 * XREFs of ?Release@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ
 * Callers:
 *     ?Release@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ
 *     ?Release@CTrayBatteryFlyoutExperienceManager@@WBA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::Release(this);
}
