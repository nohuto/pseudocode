/*
 * XREFs of ?GetSupportedLogicalViews@CDefView@@QEAA?AW4SUPPORTS_FOLDER_LOGICAL_VIEW_MODE@@XZ @ 0x1802E789C
 * Callers:
 *     _lambda_e54b78718d985680adc7a55e630cef36_::operator() @ 0x18047A7D0 (_lambda_e54b78718d985680adc7a55e630cef36_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetSupportedLogicalViews(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v2)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 928);
  if ( v1 )
  {
    v5 = 0LL;
    v2 = **v1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    if ( v2(v1, &GUID_a8e312a2_2e49_4ffc_8ef8_aeba1f727c76, &v5) >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
      return v3;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return 0LL;
}
