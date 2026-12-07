/*
 * XREFs of ?ProcessProducerDisconnect@CFlipManager@@IEAAXXZ
 * Callers:
 *     ?Close@CFlipManager@@MEAAJPEAU_EPROCESS@@PEAX_K2@Z
 *     ?DisconnectEndpoint@FlipManagerObject@@QEAAJ_N@Z
 * Callees:
 *     ?Clear@CBackchannelManager@@QEAAXXZ
 *     ?RemoveContentState@CEndpointResourceStateManager@@QEAAXPEAVCContentResourceState@@@Z
 *     ?RemovePoolBufferState@CEndpointResourceStateManager@@QEAAXPEAVCPoolBufferResourceState@@@Z
 */

void __fastcall CFlipManager::ProcessProducerDisconnect(CFlipManager *this)
{
  CEndpointResourceStateManager *v1; // rdi
  char *v3; // r14
  CFlipManager *v4; // rdx
  CFlipManager *v5; // rbx
  CEndpointResourceStateManager **v6; // rcx
  CEndpointResourceStateManager *v7; // rbx

  v1 = (CFlipManager *)((char *)this + 56);
  v3 = (char *)this + 72;
  v4 = (CFlipManager *)*((_QWORD *)this + 9);
  if ( v4 != (CFlipManager *)((char *)this + 72) )
  {
    do
    {
      v5 = *(CFlipManager **)v4;
      CEndpointResourceStateManager::RemoveContentState(
        this,
        (struct CContentResourceState *)(((unsigned __int64)v4 - 8) & -(__int64)(v4 != 0LL)));
      v4 = v5;
    }
    while ( v5 != (CFlipManager *)v3 );
  }
  v6 = *(CEndpointResourceStateManager ***)v1;
  if ( *(CEndpointResourceStateManager **)v1 != v1 )
  {
    do
    {
      v7 = *v6;
      CEndpointResourceStateManager::RemovePoolBufferState(
        v1,
        (struct CPoolBufferResourceState *)((unsigned __int64)(v6 - 1) & -(__int64)(v6 != 0LL)));
      v6 = (CEndpointResourceStateManager **)v7;
    }
    while ( v7 != v1 );
  }
  CBackchannelManager::Clear(*((CBackchannelManager **)this + 28));
  *((_QWORD *)this + 5) = 0LL;
}
