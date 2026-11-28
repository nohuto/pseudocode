/*
 * XREFs of NtfsAllocateEresourcePriv @ 0x14002AC50
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x140164A80 (NtfsRemoveSupersededTarget.c)
 *     NtfsAddPagingIoToFcb @ 0x14017F85C (NtfsAddPagingIoToFcb.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     TxfCreateTxfFcb @ 0x140184400 (TxfCreateTxfFcb.c)
 * Callees:
 *     <none>
 */

struct _ERESOURCE *NtfsAllocateEresourcePriv()
{
  KIRQL v0; // al
  int v1; // edx
  struct _ERESOURCE *PoolWithTag; // rbx

  v0 = KeAcquireQueuedSpinLock(0xCuLL);
  v1 = dword_1400997F8;
  if ( dword_1400997F8 )
  {
    --dword_1400997F8;
    PoolWithTag = (struct _ERESOURCE *)*((_QWORD *)qword_140099808 + (unsigned int)(v1 - 1));
    KeReleaseQueuedSpinLock(0xCuLL, v0);
  }
  else
  {
    KeReleaseQueuedSpinLock(0xCuLL, v0);
    PoolWithTag = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x68uLL, 0x7266744Eu);
    ExInitializeResourceLite(PoolWithTag);
    ++dword_140099800;
  }
  return PoolWithTag;
}
