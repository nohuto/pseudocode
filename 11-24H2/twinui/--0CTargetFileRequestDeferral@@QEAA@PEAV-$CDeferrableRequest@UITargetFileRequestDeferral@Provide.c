/*
 * XREFs of ??0CTargetFileRequestDeferral@@QEAA@PEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x1802A36EC
 * Callers:
 *     ??$_GetDeferral@VCTargetFileRequestDeferral@@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1802A2EB4 (--$_GetDeferral@VCTargetFileRequestDeferral@@@-$CDeferrableRequest@UITargetFileRequestDeferral@P.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180100474 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescript.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTargetFileRequestDeferral::CTargetFileRequestDeferral(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>(a1);
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral'};
  *(_QWORD *)(a1 + 8) = &CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral'};
  *(_QWORD *)(a1 + 8) = &CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *(_QWORD *)(a1 + 32) = L"Windows.Storage.Pickers.Provider.TargetFileRequestDeferral";
  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)(a1 + 48) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)a1 = &CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral'};
  *(_QWORD *)(a1 + 8) = &CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  return a1;
}
