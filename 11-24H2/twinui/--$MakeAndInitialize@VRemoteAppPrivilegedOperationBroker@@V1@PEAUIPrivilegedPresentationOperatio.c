/*
 * XREFs of ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z @ 0x1802CE0E8
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VRemoteAppPrivilegedOperationBroker@@@WRL@Microsoft@@@012@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z @ 0x1802CE21C (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresent_ea_1802CE21C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180101584 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemTileFactory@@UIEx.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Z @ 0x1802CF060 (-RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOper.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedWindowingOperations *,IPrivilegedArrangementOperations *>(
        RemoteAppPrivilegedOperationBroker **a1,
        struct IPrivilegedPresentationOperations **a2,
        struct IPrivilegedWindowingOperations **a3,
        struct IPrivilegedArrangementOperations **a4)
{
  RemoteAppPrivilegedOperationBroker *v8; // rax
  RemoteAppPrivilegedOperationBroker *v9; // rbx
  int v10; // edi
  RemoteAppPrivilegedOperationBroker *v12; // [rsp+20h] [rbp-28h] BYREF
  RemoteAppPrivilegedOperationBroker *v13; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (RemoteAppPrivilegedOperationBroker *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v12 = v8;
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>((__int64)v8);
    *(_QWORD *)v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRemoteAppPrivilegedOperationBroker,IRemoteAppPrivilegedOperationBroker2,IRemoteAppPrivilegedOperationBroker3>::`vftable';
    *((_QWORD *)v9 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRemoteAppPrivilegedOperationBroker,IRemoteAppPrivilegedOperationBroker2,IRemoteAppPrivilegedOperationBroker3>::`vftable'{for `IRemoteAppPrivilegedOperationBroker2'};
    *((_QWORD *)v9 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRemoteAppPrivilegedOperationBroker,IRemoteAppPrivilegedOperationBroker2,IRemoteAppPrivilegedOperationBroker3>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRemoteAppPrivilegedOperationBroker3>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v9 = &RemoteAppPrivilegedOperationBroker::`vftable';
    *((_QWORD *)v9 + 1) = &RemoteAppPrivilegedOperationBroker::`vftable'{for `IRemoteAppPrivilegedOperationBroker2'};
    *((_QWORD *)v9 + 2) = &RemoteAppPrivilegedOperationBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRemoteAppPrivilegedOperationBroker3>'};
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 6) = 0LL;
    *((_QWORD *)v9 + 7) = 0LL;
    v13 = v9;
    v12 = 0LL;
    v10 = RemoteAppPrivilegedOperationBroker::RuntimeClassInitialize(v9, *a2, *a3, *a4);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(RemoteAppPrivilegedOperationBroker *))(*(_QWORD *)v9 + 8LL))(v9);
      *a1 = v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v10 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v12);
  return (unsigned int)v10;
}
