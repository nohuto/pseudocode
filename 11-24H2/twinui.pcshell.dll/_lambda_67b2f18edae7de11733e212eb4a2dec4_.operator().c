/*
 * XREFs of _lambda_67b2f18edae7de11733e212eb4a2dec4_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a89b6450af0da03016498a5e0f8799e___::Run
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55bfb5526f4392ad79f3fb342555afb6___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_67b2f18edae7de11733e212eb4a2dec4_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  PSRWLOCK v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 result; // rax
  PVOID Ptr; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7[2]; // [rsp+28h] [rbp-10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(*a1);
  }
  v8 = v1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
  v2 = CApplicationManagerUtility::g_pIAMGlobals;
  if ( CApplicationManagerUtility::g_pIAMGlobals[14].Ptr )
  {
    Ptr = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&Ptr);
    v7[0] = v1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v7);
    Windows::Internal::ComTaskPool::QueueTask__lambda_55bfb5526f4392ad79f3fb342555afb6___(
      v4,
      v3,
      (unsigned int)v2[15].Ptr,
      &Ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
  }
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
