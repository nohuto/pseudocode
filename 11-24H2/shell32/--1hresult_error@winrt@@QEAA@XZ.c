/*
 * XREFs of ??1hresult_error@winrt@@QEAA@XZ @ 0x1802308AC
 * Callers:
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x18014B028 (-TryMakeSharedComposition@Composition@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z @ 0x1802199C8 (--$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA-AUIA.c)
 *     ??1hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x180293858 (--1hresult_out_of_bounds@winrt@@QEAA@XZ.c)
 *     ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z @ 0x1804704A8 (--$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA-AVexception_ptr@0@Uhresult_canceled@winr.c)
 *     _Composition::TryMakeSharedComposition_::_1_::dtor$0 @ 0x1805EAC25 (_Composition--TryMakeSharedComposition_--_1_--dtor$0.c)
 *     _winrt::to_hresult_::_1_::catch$15 @ 0x1805ED9EF (_winrt--to_hresult_--_1_--catch$15.c)
 *     _winrt::to_hresult_::_1_::catch$16 @ 0x1805EDA8D (_winrt--to_hresult_--_1_--catch$16.c)
 *     _winrt::to_hresult_::_1_::catch$17 @ 0x1805EDB2E (_winrt--to_hresult_--_1_--catch$17.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 */

void __fastcall winrt::hresult_error::~hresult_error(winrt::hresult_error *this)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)((char *)this + 16);
  if ( *v2 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v2);
  winrt::handle_type<winrt::impl::bstr_traits>::close(this);
}
