/*
 * XREFs of ??1FTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_0dc6baa33f49437edd95023d912a795a_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_0dc6baa33f49437edd95023d912a795a_@@@Z@UEAA@XZ @ 0x1801D04E4
 * Callers:
 *     ??_EFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_0dc6baa33f49437edd95023d912a795a_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_0dc6baa33f49437edd95023d912a795a_@@@Z@UEAAPEAXI@Z @ 0x1801D0B30 (--_EFTMEventDelegate@-1---$StartOperationAndThenAgileCallback@U-$IAsyncOperationCompletedHandler.c)
 * Callees:
 *     ??1_lambda_0dc6baa33f49437edd95023d912a795a_@@QEAA@XZ @ 0x1801CFCA8 (--1_lambda_0dc6baa33f49437edd95023d912a795a_@@QEAA@XZ.c)
 */

__int64 __fastcall `StartOperationAndThenAgileCallback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,_lambda_0dc6baa33f49437edd95023d912a795a_>'::`2'::FTMEventDelegate::~FTMEventDelegate(
        __int64 a1)
{
  _lambda_0dc6baa33f49437edd95023d912a795a_::~_lambda_0dc6baa33f49437edd95023d912a795a_((_lambda_0dc6baa33f49437edd95023d912a795a_ *)(a1 + 48));
  *(_DWORD *)(a1 + 44) = -1073741823;
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 32));
}
