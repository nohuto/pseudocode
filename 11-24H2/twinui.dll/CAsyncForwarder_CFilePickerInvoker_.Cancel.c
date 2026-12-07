/*
 * XREFs of ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ
 * Callers:
 *     ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z
 *     ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ
 * Callees:
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAsyncForwarder<CFilePickerInvoker>::Cancel(__int64 a1)
{
  unsigned int v2; // edi
  struct IPickerController *v3; // rsi
  struct IPickerController *v4; // rbx
  struct IPickerController *v6; // [rsp+40h] [rbp+20h] BYREF
  struct IPickerController *v7; // [rsp+48h] [rbp+28h] BYREF
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+30h] BYREF

  v2 = 0;
  v7 = 0LL;
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v8, (RTL_SRWLOCK *)(a1 + 32));
  *(_BYTE *)(a1 + 48) = 1;
  v3 = *(struct IPickerController **)(a1 + 40);
  v4 = 0LL;
  if ( v3 )
  {
    v6 = v3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v6);
    v4 = v3;
    v6 = 0LL;
    v7 = v3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v8);
  if ( v4 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    CPickerInvoker::_GetPickerController((RTL_SRWLOCK *)v4, &v6);
    CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v8, (RTL_SRWLOCK *)v4 + 7);
    *((_BYTE *)v4 + 64) = 1;
    if ( v6 )
    {
      v2 = (*(__int64 (__fastcall **)(struct IPickerController *))(*(_QWORD *)v6 + 32LL))(v6);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return v2;
}
