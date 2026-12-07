/*
 * XREFs of ??$ActivateInstance@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@3@XZ
 * Callers:
 *     ??$call_factory_cast@P6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@ZU12345@U6785@V_lambda_7fe111c4dc7982516f208967a081df07_@@@impl@winrt@@YA?A_P$$QEAV_lambda_7fe111c4dc7982516f208967a081df07_@@@Z
 *     ?_lambda_invoker_cdecl_@_lambda_7fe111c4dc7982516f208967a081df07_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     IsDesktopSpotlightUDKEnabled_0
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings>(
        _QWORD *a1,
        _QWORD *a2)
{
  signed int v3; // eax
  __int64 v4; // r8
  void (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rax
  unsigned int v7; // [rsp+28h] [rbp-40h] BYREF
  __int128 v8; // [rsp+30h] [rbp-38h]
  _QWORD *v9; // [rsp+40h] [rbp-28h] BYREF
  void (__fastcall ***v10)(_QWORD, void *, _QWORD **); // [rsp+48h] [rbp-20h] BYREF

  v9 = a2;
  v10 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, void (__fastcall ****)(_QWORD, void *, _QWORD **)))(*(_QWORD *)*a1 + 48LL))(
         *a1,
         &v10);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3, &v7, v4);
  }
  v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  if ( v10 )
  {
    v9 = 0LL;
    (**v10)(v10, &winrt::impl::guid_v<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>, &v9);
    *a2 = v9;
    v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  }
  else
  {
    *a2 = 0LL;
  }
  if ( v5 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v10);
  }
  return a2;
}
