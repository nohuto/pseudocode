/*
 * XREFs of ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ @ 0x18033319C
 * Callers:
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x18032E290 (-OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18032EBE0 (-OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18032EE00 (-OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BBFFC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807_____lambda_63a9111c818b37cb53cf2f0e28025807__const_&_ @ 0x180328004 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807____.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CObservableItemCollectionSink::_OnLiveItemCountChanged(CObservableItemCollectionSink *this)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  CObservableItemCollectionSink *v4; // [rsp+20h] [rbp-28h] BYREF
  CObservableItemCollectionSink *v5; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 110) )
  {
    v5 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v5);
    v4 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v4);
    v2 = *((_QWORD *)this + 7);
    Microsoft::WRL::Details::Make_CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807_____lambda_63a9111c818b37cb53cf2f0e28025807__const___(
      &v6,
      &v4);
    v3 = v6;
    if ( v6 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, v6);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
}
