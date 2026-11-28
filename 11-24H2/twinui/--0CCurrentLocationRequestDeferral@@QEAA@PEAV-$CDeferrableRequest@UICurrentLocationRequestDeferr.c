/*
 * XREFs of ??0CCurrentLocationRequestDeferral@@QEAA@PEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x18029E444
 * Callers:
 *     ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18029DACC (--$_GetDeferral@VCCurrentLocationRequestDeferral@@@-$CDeferrableRequest@UICurrentLocationRequest.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180100474 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescript.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCurrentLocationRequestDeferral::CCurrentLocationRequestDeferral(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>(a1);
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral'};
  *(_QWORD *)(a1 + 8) = &CCurrentLocationRequestDeferral::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral'};
  *(_QWORD *)(a1 + 8) = &CCurrentLocationRequestDeferral::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *(_QWORD *)(a1 + 32) = L"Windows.Storage.Pickers.Provider.CurrentLocationRequestDeferral";
  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)(a1 + 48) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)a1 = &CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral'};
  *(_QWORD *)(a1 + 8) = &CCurrentLocationRequestDeferral::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  return a1;
}
