/*
 * XREFs of ??1PermissionsToggleController@@IEAA@XZ @ 0x1803ACD30
 * Callers:
 *     ??_GPermissionsToggleController@@IEAAPEAXI@Z @ 0x1803ACD60 (--_GPermissionsToggleController@@IEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall PermissionsToggleController::~PermissionsToggleController(PermissionsToggleController *this)
{
  *(_QWORD *)this = &PermissionsToggleController::`vftable';
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 1);
}
