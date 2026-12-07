/*
 * XREFs of ?OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AccountsSettingsController::OnDismissCommand(
        AccountsSettingsController *this,
        struct IPopupWindow *a2)
{
  __int64 v3; // rcx

  *((_BYTE *)this + 155) = 1;
  AccountsSettingsController::_CleanUp(this);
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 168LL))(v3, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 296LL))(*((_QWORD *)this + 7));
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
  }
  return 0LL;
}
