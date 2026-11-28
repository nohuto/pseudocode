/*
 * XREFs of ?Dependencies@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1803543CC
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180354430 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_13__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1803566F0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_1803566F0.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_8_::_lambda_2__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180356AE0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_180356AE0.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::Dependencies(
        __int64 **a1,
        _QWORD *a2)
{
  __int64 *v2; // rcx
  __int64 v4; // rax
  signed int v5; // eax
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v2 = *a1;
  v9 = 0LL;
  v7 = 0;
  v4 = *v2;
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v4 + 72))(v2, &v9);
  winrt::check_hresult((signed int *)&v10, v5, &v7);
  *a2 = v9;
  return a2;
}
