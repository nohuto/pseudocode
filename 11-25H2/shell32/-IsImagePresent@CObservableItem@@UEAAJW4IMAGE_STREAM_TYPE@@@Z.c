/*
 * XREFs of ?IsImagePresent@CObservableItem@@UEAAJW4IMAGE_STREAM_TYPE@@@Z @ 0x180334FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItem::IsImagePresent(__int64 a1, unsigned int a2)
{
  unsigned int v3; // esi
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, void *, GUID *, __int64 *); // rbx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v3 = 1;
  v7 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(int (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v4 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( v5(v4, &IHID_ImageHelper, &GUID_3f8f4d37_b5c8_4efd_85bc_222961793cb5, &v7) >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return v3;
}
