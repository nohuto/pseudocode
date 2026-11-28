/*
 * XREFs of StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____lambda_f1f3577925a499108debc306ef1e8a8d___ @ 0x180183580
 * Callers:
 *     ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180183E90 (-Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvailabilityChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005A540 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvail.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder___Windows::Storage::IStorageFolder_____::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____lambda_7d614c0be0f2d019131a9cd11b08d3c4___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus___lambda_7d614c0be0f2d019131a9cd11b08d3c4___ @ 0x1801832DC (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--.c)
 *     std::shared_ptr_wil::details::lambda_call__lambda_c7af927913f74fa9ab33008813be36c2_____::_shared_ptr_wil::details::lambda_call__lambda_c7af927913f74fa9ab33008813be36c2_____ @ 0x18018383C (std--shared_ptr_wil--details--lambda_call__lambda_c7af927913f74fa9ab33008813be36c2_____--_shared.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____lambda_f1f3577925a499108debc306ef1e8a8d___(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rcx
  unsigned int v7; // edi
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v10; // [rsp+48h] [rbp+10h] BYREF
  volatile signed __int32 *v11; // [rsp+50h] [rbp+18h]

  v3 = a2[1];
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  v9[0] = *a2;
  v9[1] = a2[1];
  v4 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder___Windows::Storage::IStorageFolder_____::___Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____lambda_7d614c0be0f2d019131a9cd11b08d3c4___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus___lambda_7d614c0be0f2d019131a9cd11b08d3c4___(
         &v10,
         v9);
  v5 = *v4;
  v11 = *v4;
  *v4 = 0LL;
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release(v6);
  }
  std::shared_ptr_wil::details::lambda_call__lambda_c7af927913f74fa9ab33008813be36c2_____::_shared_ptr_wil::details::lambda_call__lambda_c7af927913f74fa9ab33008813be36c2_____(v9);
  if ( v5 )
    v7 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)a1 + 48LL))(a1, v5);
  else
    v7 = -2147024882;
  if ( v5 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  return v7;
}
