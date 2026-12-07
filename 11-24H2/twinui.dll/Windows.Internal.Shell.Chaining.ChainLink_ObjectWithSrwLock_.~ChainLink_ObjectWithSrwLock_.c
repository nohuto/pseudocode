/*
 * XREFs of ??1?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ
 * Callers:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@@Details@23@VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@@Details@23@UIWeakReferenceSource@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@0@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::~ChainLink<ObjectWithSrwLock>(
        __int64 a1)
{
  __int64 *v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 72));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 56));
  v2 = *(__int64 **)(a1 + 32);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>>(
      v2,
      *(__int64 **)(a1 + 40));
    std::_Deallocate<16,0>(
      *(void **)(a1 + 32),
      (struct std::nothrow_t *)((*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 32)) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
  }
}
