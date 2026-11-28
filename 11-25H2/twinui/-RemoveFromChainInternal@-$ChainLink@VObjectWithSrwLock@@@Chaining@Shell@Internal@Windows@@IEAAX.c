/*
 * XREFs of ?RemoveFromChainInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXAEAVChainLinkNotifier@12345@@Z @ 0x18026A2DC
 * Callers:
 *     ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x18026A1E8 (-RemoveFromChainIfPreviousMatches@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windo.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@0@@Z @ 0x180264168 (--$_Destroy_range@V-$allocator@V-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Micro.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@PEAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x1802664A8 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Wind.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@W4ChainLinkEventTypeInternal@23456@@Z @ 0x180266518 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@_ea_180266518.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChainInternal(
        __int64 a1,
        __int64 a2)
{
  __int64 *v2; // rbp
  __int64 *v4; // rdi
  __int64 v6; // r8
  __int64 *v7; // rcx
  __int64 *v8; // rdx

  v2 = *(__int64 **)(a1 + 40);
  v4 = *(__int64 **)(a1 + 32);
  if ( v2 - v4 )
  {
    while ( v4 != v2 )
      Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
        a2,
        a1,
        *v4++,
        a1,
        0);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(a2, a1, 2);
  }
  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 )
  {
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
      a2,
      a1,
      v6,
      a1,
      1u);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(a2, a1, 1);
    ++*(_DWORD *)(a1 + 64);
    *(_BYTE *)(a1 + 80) = 1;
  }
  v7 = *(__int64 **)(a1 + 32);
  v8 = *(__int64 **)(a1 + 40);
  if ( v7 != v8 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>>(v7, v8);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 32);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 56));
}
