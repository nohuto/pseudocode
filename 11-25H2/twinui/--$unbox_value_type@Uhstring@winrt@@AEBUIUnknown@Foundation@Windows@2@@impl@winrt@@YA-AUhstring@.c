/*
 * XREFs of ??$unbox_value_type@Uhstring@winrt@@AEBUIUnknown@Foundation@Windows@2@@impl@winrt@@YA?AUhstring@1@AEBUIUnknown@Foundation@Windows@1@@Z @ 0x18031F1A4
 * Callers:
 *     ??$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18031D5C8 (--$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-A_PXZ.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180202E88 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18020B8F0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$as@U?$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18031D4E8 (--$as@U-$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall winrt::impl::unbox_value_type<winrt::hstring,winrt::Windows::Foundation::IUnknown const &>(
        void **a1,
        __int64 (__fastcall ****a2)(_QWORD, void *, __int64 *))
{
  __int64 *v3; // rax
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, void **); // rbx
  int v6; // eax
  int v8; // [rsp+28h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-30h]
  _BYTE pExceptionObject[32]; // [rsp+40h] [rbp-20h] BYREF
  int v11; // [rsp+88h] [rbp+28h] BYREF
  __int64 v12; // [rsp+90h] [rbp+30h] BYREF

  if ( !*a2 )
  {
    v8 = 0;
    v9 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, (unsigned int)winrt::impl::error_no_interface);
    throw (winrt::hresult_no_interface *)pExceptionObject;
  }
  v3 = winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Foundation::IReference<winrt::hstring>>(a2, &v12);
  *a1 = 0LL;
  v4 = *v3;
  v8 = 0;
  v9 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v4 + 48LL);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  v6 = v5(v4, a1);
  winrt::check_hresult(&v11, v6, (__int64)&v8);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v12);
  return a1;
}
