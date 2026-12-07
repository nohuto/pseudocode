/*
 * XREFs of ??$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUPackageManager@Deployment@Management@23@XZ
 * Callers:
 *     ??$call_factory_cast@P6A?AUPackageManager@Deployment@Management@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@ZU12345@U6745@V_lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_@@@impl@winrt@@YA?A_P$$QEAV_lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_@@@Z
 *     ?_lambda_invoker_cdecl_@_lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z
 *     ?ShouldBackupPackage@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEAUPackageId@ApplicationModel@56@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Management::Deployment::PackageManager>(
        _QWORD *a1,
        _QWORD *a2)
{
  signed int v3; // eax
  __int64 v4; // r8
  void (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rax
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]
  void (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, void (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)*a1 + 48LL))(
         *a1,
         &v9);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3, &v7, v4);
  }
  v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  if ( v9 )
  {
    v10 = 0LL;
    (**v9)(v9, &winrt::impl::guid_v<winrt::Windows::Management::Deployment::IPackageManager>, &v10);
    *a2 = v10;
    v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  }
  else
  {
    *a2 = 0LL;
  }
  if ( v5 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v9);
  }
  return a2;
}
