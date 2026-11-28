/*
 * XREFs of _lambda_28234a5da7300f4b318342b252b5c4b8_::operator() @ 0x1800F9D00
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_28234a5da7300f4b318342b252b5c4b8__void_::_Do_call @ 0x1800FAD70 (std--_Func_impl_no_alloc__lambda_28234a5da7300f4b318342b252b5c4b8__void_--_Do_call.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_28234a5da7300f4b318342b252b5c4b8_::operator()(void *a1)
{
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  ppv = a1;
  CoInitializeEx(0LL, 0);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&stru_180308310, 0LL, 0x800004u, &GUID_2ec4c88a_9a75_4c36_a07e_419cb0d78b8e, &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
  CoUninitialize();
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
