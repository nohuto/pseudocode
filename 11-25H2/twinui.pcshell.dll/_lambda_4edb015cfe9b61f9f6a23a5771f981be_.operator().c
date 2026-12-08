/*
 * XREFs of _lambda_4edb015cfe9b61f9f6a23a5771f981be_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_4edb015cfe9b61f9f6a23a5771f981be___::Run
 * Callees:
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(Windows::Foundation::IAsyncOperation_bool____enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_bool___lambda_b87bffec138a6adcdc30da192408acc3___1_Windows::Foundation::IAsyncOperation_bool____enum_ABI::Windows::Foundation::AsyncStatus___lambda_b87bffec138a6adcdc30da192408acc3___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_4edb015cfe9b61f9f6a23a5771f981be_::operator()(__int64 a1)
{
  IAgileReference *v2; // rbx
  IUnknown *v3; // rdi
  HRESULT AgileReference; // edi
  __int64 v5; // rsi
  void (__fastcall *v7)(__int64, __int64 *); // rdi
  __int64 v8; // rcx
  __int64 *v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rbx
  IAgileReference *v12; // rcx
  int v13; // eax
  const char *v14; // r9
  __int64 result; // rax
  int v16; // [rsp+20h] [rbp-48h]
  int v17[2]; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+28h] [rbp-40h] BYREF
  __int64 v19[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  IAgileReference *ppAgileReference; // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF
  IAgileReference *v23; // [rsp+80h] [rbp+18h] BYREF
  RTL_SRWLOCK *v24; // [rsp+88h] [rbp+20h] BYREF

  try
  {
    v2 = 0LL;
    v23 = 0LL;
    v3 = **(IUnknown ***)a1;
    if ( v3 )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_6723b702_a620_59ad_be1b_dbb8d6f48dd4,
                         v3,
                         &ppAgileReference);
      v2 = ppAgileReference;
      ppAgileReference = 0LL;
      v24 = 0LL;
      v23 = v2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
      if ( AgileReference < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          903LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
          (const char *)(unsigned int)AgileReference,
          v16);
      }
    }
    v22 = 0LL;
    (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 280LL) + 208LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 280LL),
      &v24);
    v5 = *(_QWORD *)(a1 + 8);
    if ( !*(_QWORD *)(v5 + 112) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        909LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)0x8007139FLL,
        v16);
    }
    if ( *(_BYTE *)(v5 + 184) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        912LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)0x8000000ALL,
        v16);
    }
    if ( *(_DWORD *)(v5 + 464) != 4 || *(_DWORD *)(v5 + 468) != 4 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        921LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)0x8007139FLL,
        v16);
    }
    v7 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 232LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v22);
    v7(v5, &v22);
    v8 = *(_QWORD *)(a1 + 8);
    *(_BYTE *)(v8 + 184) = 1;
    v23 = 0LL;
    ppAgileReference = *(IAgileReference **)(v8 + 192);
    *(_QWORD *)(v8 + 192) = v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
    wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
      &v24,
      *(struct IInspectable **)(a1 + 8));
    v18 = *(_QWORD *)(a1 + 8);
    wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
      (HSTRING_HEADER *)v19,
      (__int64 *)&v24);
    v9 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___Windows::Foundation::IAsyncOperation_bool____enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_bool___lambda_b87bffec138a6adcdc30da192408acc3___1_Windows::Foundation::IAsyncOperation_bool____enum_ABI::Windows::Foundation::AsyncStatus___lambda_b87bffec138a6adcdc30da192408acc3___(
           (__int64 *)&ppAgileReference,
           &v18);
    v11 = *v9;
    *(_QWORD *)v17 = *v9;
    *v9 = 0LL;
    v12 = ppAgileReference;
    if ( ppAgileReference )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(
        (__int64)v12,
        v10);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v19);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 48LL))(v22, v11);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        950LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)(unsigned int)v13,
        v17[0]);
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v23);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(ppAgileReference) = wil::details::in1diag3::Return_CaughtException(
                                  retaddr,
                                  (void *)0x3B8,
                                  (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                                  v14);
    return (unsigned int)ppAgileReference;
  }
  return result;
}
