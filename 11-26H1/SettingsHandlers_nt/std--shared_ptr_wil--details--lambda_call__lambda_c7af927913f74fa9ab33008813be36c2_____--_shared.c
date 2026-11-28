/*
 * XREFs of std::shared_ptr_wil::details::lambda_call__lambda_c7af927913f74fa9ab33008813be36c2_____::_shared_ptr_wil::details::lambda_call__lambda_c7af927913f74fa9ab33008813be36c2_____ @ 0x18012C8B0
 * Callers:
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____lambda_f1f3577925a499108debc306ef1e8a8d___ @ 0x18012C5E8 (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Storage--Sto.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder___Windows::Storage::IStorageFolder_____::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____lambda_7d614c0be0f2d019131a9cd11b08d3c4___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus_::_DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____lambda_7d614c0be0f2d019131a9cd11b08d3c4___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x18012C8D0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_18012C8D0.c)
 *     _SystemSettings::Personalization::CBackgroundFolderPicker::Invoke_::_1_::dtor$0 @ 0x18027FF65 (_SystemSettings--Personalization--CBackgroundFolderPicker--Invoke_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CImagePicker::Invoke_::_1_::dtor$0 @ 0x18027FF89 (_SystemSettings--Personalization--CImagePicker--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr_wil::details::lambda_call__lambda_c7af927913f74fa9ab33008813be36c2_____::_shared_ptr_wil::details::lambda_call__lambda_c7af927913f74fa9ab33008813be36c2_____(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
