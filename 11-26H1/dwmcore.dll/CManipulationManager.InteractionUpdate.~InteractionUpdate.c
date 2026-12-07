/*
 * XREFs of ??1InteractionUpdate@CManipulationManager@@QEAA@XZ
 * Callers:
 *     ??1CManipulationManager@@MEAA@XZ
 *     ??_GInteractionUpdate@CManipulationManager@@QEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CManipulationManager::InteractionUpdate::~InteractionUpdate(
        CManipulationManager::InteractionUpdate *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 1);
}
