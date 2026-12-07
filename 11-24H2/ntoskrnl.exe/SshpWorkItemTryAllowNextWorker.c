/*
 * XREFs of SshpWorkItemTryAllowNextWorker
 * Callers:
 *     SshpPurgeBlockersWorker
 *     SshpSessionManagerFlushControlEventBufferWorker
 * Callees:
 *     <none>
 */

char __fastcall SshpWorkItemTryAllowNextWorker(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), 0, 1) == 1 )
  {
    return 1;
  }
  _InterlockedAnd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFD);
  return v1;
}
