/*
 * XREFs of ?_Close@SettingsController@@AEAAXXZ
 * Callers:
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ
 *     ?OnDismissCommand@SettingsController@@QEAAJPEAUIPopupWindow@@@Z
 * Callees:
 *     ?_CleanUp@SettingsController@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SettingsController::_Close(SettingsController *this)
{
  __int64 v2; // rcx

  *((_BYTE *)this + 234) = 1;
  SettingsController::_CleanUp(this);
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 168LL))(v2, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 296LL))(*((_QWORD *)this + 7));
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
  }
}
