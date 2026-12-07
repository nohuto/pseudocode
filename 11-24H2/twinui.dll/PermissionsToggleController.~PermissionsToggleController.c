/*
 * XREFs of ??1PermissionsToggleController@@IEAA@XZ
 * Callers:
 *     ??_GPermissionsToggleController@@IEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall PermissionsToggleController::~PermissionsToggleController(PermissionsToggleController *this)
{
  *(_QWORD *)this = &PermissionsToggleController::`vftable';
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 1);
}
