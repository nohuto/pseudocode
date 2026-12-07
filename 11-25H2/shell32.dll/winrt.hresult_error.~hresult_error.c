/*
 * XREFs of ??1hresult_error@winrt@@QEAA@XZ
 * Callers:
 *     ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z
 *     ??1hresult_out_of_bounds@winrt@@QEAA@XZ
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 *     _Composition::TryMakeSharedComposition_::_1_::dtor$0
 *     _winrt::to_hresult_::_1_::catch$15
 *     _winrt::to_hresult_::_1_::catch$16
 *     _winrt::to_hresult_::_1_::catch$17
 * Callees:
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::hresult_error::~hresult_error(OLECHAR **this)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)(this + 2);
  if ( *v2 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v2);
  }
  winrt::handle_type<winrt::impl::bstr_traits>::close(this);
}
