/*
 * XREFs of ??$unbox_value_type@Uhstring@winrt@@AEBUIUnknown@Foundation@Windows@2@@impl@winrt@@YA?AUhstring@1@AEBUIUnknown@Foundation@Windows@1@@Z
 * Callers:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 * Callees:
 *     ??$as@U?$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@4@$0A@@impl@winrt@@YA?AU?$IReference@Uhstring@winrt@@@Foundation@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
volatile signed __int32 **__fastcall winrt::impl::unbox_value_type<winrt::hstring,winrt::Windows::Foundation::IUnknown const &>(
        volatile signed __int32 **a1,
        __int64 (__fastcall ****a2)(_QWORD, void *, _QWORD **))
{
  __int64 (__fastcall ***v3)(_QWORD, void *, _QWORD **); // rdx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, volatile signed __int32 **); // rdi
  signed int v6; // eax
  __int64 v8; // [rsp+28h] [rbp-48h] BYREF
  signed int v9; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h]
  volatile signed __int32 **v12; // [rsp+50h] [rbp-20h]
  _BYTE pExceptionObject[24]; // [rsp+58h] [rbp-18h] BYREF

  v12 = a1;
  v3 = *a2;
  if ( !v3 )
  {
    v10 = 0;
    v11 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_no_interface, &v10);
    throw (winrt::hresult_no_interface *)pExceptionObject;
  }
  winrt::impl::as<winrt::Windows::Foundation::IReference<winrt::hstring>,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v8,
    v3);
  *a1 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v4 = v8;
  v5 = *(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v8 + 48LL);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  v6 = v5(v4, a1);
  winrt::check_hresult(&v9, v6, &v10);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v8);
  return a1;
}
