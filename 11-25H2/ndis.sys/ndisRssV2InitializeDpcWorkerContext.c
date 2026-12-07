/*
 * XREFs of ?ndisRssV2InitializeDpcWorkerContext@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_NDIS_RSS_DPC_WORKER_CONTEXT@@@Z
 * Callers:
 *     ?ndisRssV2Initialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisRssV2InitializeDpcWorkerContext(PVOID DeferredContext, _KDPC **a2)
{
  _KDPC *Pool2; // rax
  _KDPC *v5; // rbx
  __int64 result; // rax

  *a2 = 0LL;
  Pool2 = (_KDPC *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0xC88uLL, 'srDN');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  KeInitializeDpc(Pool2, (PKDEFERRED_ROUTINE)ndisEmulateRSSv1Dpc, DeferredContext);
  KeSetImportanceDpc(v5, MediumHighImportance);
  result = 0LL;
  *a2 = v5;
  return result;
}
