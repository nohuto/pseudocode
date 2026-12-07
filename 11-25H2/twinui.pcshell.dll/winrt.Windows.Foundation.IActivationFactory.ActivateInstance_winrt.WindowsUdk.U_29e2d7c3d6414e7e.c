/*
 * XREFs of ??$ActivateInstance@UDismissShellViewOptions@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUDismissShellViewOptions@Shell@UI@WindowsUdk@3@XZ
 * Callers:
 *     ??$call_factory_cast@P6A?AUDismissShellViewOptions@Shell@UI@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@ZU12345@U6785@V_lambda_0df55e773ac92632ea908e96f7e5a375_@@@impl@winrt@@YA?A_P$$QEAV_lambda_0df55e773ac92632ea908e96f7e5a375_@@@Z
 *     ?_lambda_invoker_cdecl_@_lambda_0df55e773ac92632ea908e96f7e5a375_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::UI::Shell::DismissShellViewOptions>(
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
    (**v10)(v10, &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IDismissShellViewOptions>, &v9);
    *a2 = v9;
    v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  }
  else
  {
    *a2 = 0LL;
  }
  if ( v5 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v10);
  }
  return a2;
}
