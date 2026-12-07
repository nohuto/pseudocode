/*
 * XREFs of ?_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?Invoke@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UICameraCaptureUI@Capture@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICameraCaptureUI@Capture@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_ad34fdbf592c2932b403fb2be203f0d3_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_ad34fdbf592c2932b403fb2be203f0d3_@@@Z
 *     ?_SetupWebcamDialogParameters@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUICameraCaptureUI@Capture@Media@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Notify@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4AccountImageEvent@23@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::_OpenWebcamDialog(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        __int64 a2)
{
  SystemSettings::DataModel::CAccountPictureCamera *v3; // rcx
  int v4; // ebx
  struct Windows::Media::Capture::ICameraCaptureUI *v5; // rbx
  __int64 (__fastcall *v6)(struct Windows::Media::Capture::ICameraCaptureUI *, _QWORD, __int64 *); // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  struct Windows::Media::Capture::ICameraCaptureUI *v12; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-20h] BYREF

  WinSqmIncrementDWORD(0LL, 8852LL, 1LL);
  v12 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Media.Capture.CameraCaptureUI", 0x25u, &hstringHeader, &string) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::Capture::ICameraCaptureUI>>(
         (__int64)string,
         (__int64 *)&v12);
  if ( v4 >= 0 )
  {
    v4 = SystemSettings::DataModel::CAccountPictureCamera::_SetupWebcamDialogParameters(v3, v12);
    if ( v4 >= 0 )
    {
      v11 = 0LL;
      v5 = v12;
      v6 = *(__int64 (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *, _QWORD, __int64 *))(*(_QWORD *)v12 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v4 = v6(v5, 0LL, &v11);
      if ( v4 >= 0 )
      {
        LODWORD(v10) = 0;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Notify(
          v7,
          (unsigned int *)&v10);
        v10 = a2;
        v4 = StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,_lambda_ad34fdbf592c2932b403fb2be203f0d3_>(
               v11,
               &v10);
        if ( v4 < 0 )
        {
          LODWORD(v10) = 1;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Notify(
            v8,
            (unsigned int *)&v10);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v4;
}
