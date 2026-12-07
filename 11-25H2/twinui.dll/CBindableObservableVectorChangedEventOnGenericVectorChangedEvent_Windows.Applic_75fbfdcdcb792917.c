/*
 * XREFs of ??1?$CBindableObservableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EEAA@XZ
 * Callers:
 *     ??_E?$CBindableObservableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$Selector@V?$FtmBaseEnableIfAgile@$00@@U?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@V?$FtmBaseEnableIfAgile@$00@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBindableObservableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::~CBindableObservableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>(
        __int64 a1,
        volatile int *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)a1 = &CBindableObservableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::`vftable'{for `Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>'};
  *(_QWORD *)(a1 + 8) = &Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Internal::GitPtr,2>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *(_DWORD *)(a1 + 44) = -1073741823;
  return Microsoft::WRL::Details::Selector<FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>>::~Selector<FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>>(
           a1 + 8,
           a2);
}
