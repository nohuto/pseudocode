/*
 * XREFs of ?Initialize@BindEngine@Ndis@@QEAAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall Ndis::BindEngine::Initialize(Ndis::BindEngine *this, struct _NDIS_MINIPORT_BLOCK *a2)
{
  this->m_miniport = a2;
  a2->Bindings.Miniport.Miniport = a2;
}
