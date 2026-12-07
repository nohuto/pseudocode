/*
 * XREFs of ??1CRegistryChangeHandler@CPlayToReceiverManager@@UEAA@XZ
 * Callers:
 *     ??_GCRegistryChangeHandler@CPlayToReceiverManager@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CPlayToReceiverManager::CRegistryChangeHandler::~CRegistryChangeHandler(
        CPlayToReceiverManager::CRegistryChangeHandler *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
