/*
 * XREFs of ??0ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801B2DE8
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801B2840 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal.c)
 *     ??0MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801B2E54 (--0MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 * Callees:
 *     ??0?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCCustomPropertyProviderWithMapImpl@@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$CloakedIid@UIObjectWithShellItem@@@23@@WRL@Microsoft@@QEAA@XZ @ 0x1801B23E8 (--0-$Implements@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCCustomPropertyProviderWithMapImpl@@UIC.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::ContactActionControlItemBase(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this)
{
  _QWORD *v1; // rcx

  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Microsoft::WRL::CloakedIid<IObjectWithShellItem>>::Implements<Microsoft::WRL::RuntimeClassFlags<3>,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Microsoft::WRL::CloakedIid<IObjectWithShellItem>>();
  *v1 = &Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  v1[1] = &CCustomPropertyProviderWithMapImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
  v1[5] = &Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem'};
  v1[6] = &Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IObjectWithShellItem>>'};
  v1[8] = 0LL;
  v1[9] = 0LL;
  v1[10] = 0LL;
  v1[11] = 0LL;
  v1[12] = 0LL;
  v1[13] = 0LL;
  v1[14] = 0LL;
  v1[15] = 0LL;
  v1[16] = 0LL;
  return v1;
}
