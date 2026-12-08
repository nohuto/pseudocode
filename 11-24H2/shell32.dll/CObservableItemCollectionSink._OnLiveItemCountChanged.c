/*
 * XREFs of ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ
 * Callers:
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807_____lambda_63a9111c818b37cb53cf2f0e28025807__const_&_
 */

// Hidden C++ exception states: #wind=4
void __fastcall CObservableItemCollectionSink::_OnLiveItemCountChanged(CObservableItemCollectionSink *this)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  struct IShellItem v4; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem v5; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 110) )
  {
    v5.lpVtbl = (struct IShellItemVtbl *)this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
    v4.lpVtbl = (struct IShellItemVtbl *)this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v4);
    v2 = *((_QWORD *)this + 7);
    Microsoft::WRL::Details::Make_CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807_____lambda_63a9111c818b37cb53cf2f0e28025807__const___(
      &v6,
      &v4);
    v3 = v6;
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, v6);
    }
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
}
