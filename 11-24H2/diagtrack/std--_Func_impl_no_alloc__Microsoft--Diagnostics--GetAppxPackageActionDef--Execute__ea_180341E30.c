/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_24__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180341E30
 * Callers:
 *     <none>
 * Callees:
 *     ?SignatureKind@?$consume_Windows_ApplicationModel_IPackage4@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1803410B4 (-SignatureKind@-$consume_Windows_ApplicationModel_IPackage4@UPackage@ApplicationModel@Windows@wi.c)
 *     ?SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4PackageSignatureKind@ApplicationModel@Windows@winrt@@@Z @ 0x18034115C (-SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_24__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  LODWORD(v5) = winrt::impl::consume_Windows_ApplicationModel_IPackage4<winrt::Windows::ApplicationModel::Package>::SignatureKind(*(__int64 (__fastcall *****)(_QWORD, void *, __int64 *))(a1 + 16));
  Microsoft::Diagnostics::GetAppxPackageActionDef::SignatureKindToString(v3, a2, &v5);
  return a2;
}
