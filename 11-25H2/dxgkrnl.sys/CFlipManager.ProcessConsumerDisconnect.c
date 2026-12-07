/*
 * XREFs of ?ProcessConsumerDisconnect@CFlipManager@@IEAAXXZ
 * Callers:
 *     ?Close@CFlipManager@@MEAAJPEAU_EPROCESS@@PEAX_K2@Z
 *     ?DisconnectEndpoint@FlipManagerObject@@QEAAJ_N@Z
 * Callees:
 *     ?DestroyAllResourceStates@CEndpointResourceStateManager@@QEAAXXZ
 *     ?FreeCurrentUpdates@CFlipManager@@AEAAXXZ
 *     ?FreeQueuedUpdates@CFlipManager@@AEAAXXZ
 *     ?RemarshalAllResourceStates@CEndpointResourceStateManager@@QEAAXXZ
 */

void __fastcall CFlipManager::ProcessConsumerDisconnect(PRKEVENT *this)
{
  CFlipManager::FreeCurrentUpdates((CFlipManager *)this);
  CEndpointResourceStateManager::RemarshalAllResourceStates((CEndpointResourceStateManager *)(this + 7));
  CEndpointResourceStateManager::DestroyAllResourceStates((CEndpointResourceStateManager *)(this + 13));
  CFlipManager::FreeQueuedUpdates((CFlipManager *)this);
  KeResetEvent(this[36]);
  this[6] = 0LL;
}
