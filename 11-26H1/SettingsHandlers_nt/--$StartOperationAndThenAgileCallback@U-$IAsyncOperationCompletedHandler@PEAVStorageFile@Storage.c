/*
 * XREFs of ??$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_0dc6baa33f49437edd95023d912a795a_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_0dc6baa33f49437edd95023d912a795a_@@@Z @ 0x1801CF14C
 * Callers:
 *     ?Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801D2360 (-Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$Make@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_0dc6baa33f49437edd95023d912a795a_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_0dc6baa33f49437edd95023d912a795a_@@@Z@V5@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_0dc6baa33f49437edd95023d912a795a_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_0dc6baa33f49437edd95023d912a795a_@@@Z@@12@$$QEAV_lambda_0dc6baa33f49437edd95023d912a795a_@@@Z @ 0x1801CEC18 (--$Make@VFTMEventDelegate@-1---$StartOperationAndThenAgileCallback@U-$IAsyncOperationCompletedHa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartOperationAndThenAgileCallback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,_lambda_0dc6baa33f49437edd95023d912a795a_>(
        __int64 a1,
        const struct _lambda_0dc6baa33f49437edd95023d912a795a_ *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  ___Make_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVStorageFile_Storage_Windows___Foundation_Windows__U__IAsyncOperation_PEAVStorageFile_Storage_Windows___23_V_lambda_0dc6baa33f49437edd95023d912a795a_____YAJPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_Windows____QEAV_lambda_0dc6baa33f49437edd95023d912a795a____Z_V5__Details_WRL_Microsoft__YA_AV__ComPtr_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVStorageFile_Storage_Windows___Foundation_Windows__U__IAsyncOperation_PEAVStorageFile_Storage_Windows___23_V_lambda_0dc6baa33f49437edd95023d912a795a_____YAJPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_Windows____QEAV_lambda_0dc6baa33f49437edd95023d912a795a____Z__12___QEAV_lambda_0dc6baa33f49437edd95023d912a795a____Z(
    &v6,
    a2);
  v3 = v6;
  if ( v6 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v6);
  else
    v4 = -2147024882;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}
