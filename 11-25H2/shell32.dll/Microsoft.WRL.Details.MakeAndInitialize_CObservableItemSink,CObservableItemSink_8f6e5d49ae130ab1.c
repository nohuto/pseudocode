/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemSink@@V1@PEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEAPEAVCObservableItem@@@Z
 * Callers:
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemSink,CObservableItemSink,CObservableItem *>(
        __int64 *a1,
        _QWORD *a2)
{
  struct IShellItemVtbl *v4; // rax
  __int64 v5; // rbx
  int v6; // edi
  ULONG (__stdcall **p_AddRef)(IShellItem *); // rdi
  struct IShellItemVtbl *lpVtbl; // rbx
  struct IShellItem v10; // [rsp+40h] [rbp+8h] BYREF
  struct IShellItemVtbl *v11; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (struct IShellItemVtbl *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  v11 = v4;
  v10.lpVtbl = v4;
  if ( v4 )
  {
    p_AddRef = &v4->AddRef;
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)&v4->AddRef);
    *(_DWORD *)(v5 + 44) = 1;
    *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemEventSink,Microsoft::WRL::FtmBase>::`vftable'{for `IItemEventSink'};
    *p_AddRef = (ULONG (__stdcall *)(IShellItem *))&CObservableItemSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    *(_QWORD *)v5 = &CObservableItemSink::`vftable'{for `IItemEventSink'};
    *p_AddRef = (ULONG (__stdcall *)(IShellItem *))&CObservableItemSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *(_QWORD *)(v5 + 56) = 0LL;
    v10.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)&v10, v5);
    v11 = 0LL;
    lpVtbl = v10.lpVtbl;
    v10.lpVtbl->GetAttributes = (HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *))((*a2 + 56LL) & ((unsigned __int128)-(__int128)(unsigned __int64)*a2 >> 64));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpVtbl->Compare);
    v6 = CNotificationDispatcher::GetForCurrentThread((struct INotificationDispatcher **)&lpVtbl->Compare);
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
      *a1 = (__int64)lpVtbl;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v6 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>((void **)&v11);
  return (unsigned int)v6;
}
