/*
 * XREFs of ?ClearMapRegisterBase@FxDmaPacketTransaction@@IEAAXXZ
 * Callers:
 *     ?ReleaseResources@FxDmaPacketTransaction@@UEAAXE@Z
 * Callees:
 *     <none>
 */

void __fastcall FxDmaPacketTransaction::ClearMapRegisterBase(FxDmaPacketTransaction *this)
{
  this->m_MapRegisterBaseSet = 0;
}
