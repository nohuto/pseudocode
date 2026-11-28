/*
 * XREFs of ??$_Construct_in_place@VComposition@@Umake_private@1@V?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@std@@YAXAEAVComposition@@$$QEAUmake_private@1@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180212918
 * Callers:
 *     ??$make_shared@VComposition@@Umake_private@1@V?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@std@@YA?AV?$shared_ptr@VComposition@@@0@$$QEAUmake_private@Composition@@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180142B00 (--$make_shared@VComposition@@Umake_private@1@V-$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy.c)
 * Callees:
 *     ??$call_factory_cast@P6A?AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@ZU12345@U6745@V_lambda_93de59c7ba7574afa65973f54421ad03_@@@impl@winrt@@YA?A_P$$QEAV_lambda_93de59c7ba7574afa65973f54421ad03_@@@Z @ 0x1802129A4 (--$call_factory_cast@P6A-AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Found.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall std::_Construct_in_place<Composition,Composition::make_private,wil::com_ptr_t<ID2D1Factory1,wil::err_returncode_policy>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  int result; // eax
  __int64 v6; // rcx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  winrt::impl::call_factory_cast<winrt::Windows::UI::Composition::Compositor (*)(winrt::Windows::Foundation::IActivationFactory const &),winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory,_lambda_93de59c7ba7574afa65973f54421ad03_>();
  result = InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 24), 0, 0);
  v6 = *a3;
  *(_QWORD *)(a1 + 64) = *a3;
  if ( v6 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_BYTE *)(a1 + 104) = 0;
  return result;
}
