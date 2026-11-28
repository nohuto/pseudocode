/*
 * XREFs of Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_81db17fcd1b8711e7a5cc9d800d1f50c____::_2_::FTMEventDelegate__lambda_81db17fcd1b8711e7a5cc9d800d1f50c___ @ 0x180069574
 * Callers:
 *     StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_81db17fcd1b8711e7a5cc9d800d1f50c___ @ 0x1800698B4 (StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHandler_Windows-.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____ @ 0x180059EBC (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f538.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180069FA8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperationCompletedHandler@PEA.c)
 *     ?InternalAddRef@?$ComPtr@VCCursor@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ @ 0x18006EC38 (-InternalAddRef@-$ComPtr@VCCursor@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_81db17fcd1b8711e7a5cc9d800d1f50c____::_2_::FTMEventDelegate__lambda_81db17fcd1b8711e7a5cc9d800d1f50c___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v7 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase>(v4);
    *v5 = &off_180295A18;
    v5[1] = `StartOperationAndThenAgileCallback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,_lambda_0dc6baa33f49437edd95023d912a795a_>'::`2'::FTMEventDelegate::`vftable';
    v5[6] = *a2;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCursor>::InternalAddRef();
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____(&v7);
  return a1;
}
