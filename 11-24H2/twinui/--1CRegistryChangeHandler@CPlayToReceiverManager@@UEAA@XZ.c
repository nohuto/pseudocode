/*
 * XREFs of ??1CRegistryChangeHandler@CPlayToReceiverManager@@UEAA@XZ @ 0x18010E144
 * Callers:
 *     ??_GCRegistryChangeHandler@CPlayToReceiverManager@@UEAAPEAXI@Z @ 0x1800D9570 (--_GCRegistryChangeHandler@CPlayToReceiverManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CPlayToReceiverManager::CRegistryChangeHandler::~CRegistryChangeHandler(
        CPlayToReceiverManager::CRegistryChangeHandler *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
