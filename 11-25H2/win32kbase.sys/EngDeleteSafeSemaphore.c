/*
 * XREFs of EngDeleteSafeSemaphore
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     GreDeleteSemaphore
 */

void __stdcall EngDeleteSafeSemaphore(ENGSAFESEMAPHORE *pssem)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  _ERESOURCE *v5; // [rsp+30h] [rbp+8h] BYREF

  SEMOBJ<20>::SEMOBJ<20>(&v5);
  if ( pssem->lCount == 1 )
  {
    GreDeleteSemaphore((PERESOURCE)pssem->hsem, v2, v3, v4);
    pssem->hsem = 0LL;
  }
  --pssem->lCount;
  SEMOBJ<20>::vUnlock(&v5, v2, v3);
}
