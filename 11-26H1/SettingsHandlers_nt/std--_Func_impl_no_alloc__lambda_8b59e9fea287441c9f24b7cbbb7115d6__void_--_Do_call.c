/*
 * XREFs of std::_Func_impl_no_alloc__lambda_8b59e9fea287441c9f24b7cbbb7115d6__void_::_Do_call @ 0x1800FADD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 std::_Func_impl_no_alloc__lambda_8b59e9fea287441c9f24b7cbbb7115d6__void_::_Do_call()
{
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  CoInitializeEx(0LL, 2u);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(
         &GUID_0e3be0d7_030e_4ca3_a911_d86e24ae0a3c,
         0LL,
         1u,
         &GUID_894f6eff_97b3_4e1d_884d_6fbc2e3f1366,
         &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
  CoUninitialize();
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
