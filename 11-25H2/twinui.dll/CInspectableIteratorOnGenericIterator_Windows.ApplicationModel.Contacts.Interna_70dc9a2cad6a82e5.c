/*
 * XREFs of ??1?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EEAA@XZ
 * Callers:
 *     ??_G?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::~CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>(
        _QWORD *a1)
{
  volatile int *v2; // rdx

  *a1 = &CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::`vftable';
  a1[1] = &CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::`vftable'{for `IWeakReferenceSource'};
  a1[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>'};
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 8);
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::FtmBase>(
           (__int64)a1,
           v2);
}
