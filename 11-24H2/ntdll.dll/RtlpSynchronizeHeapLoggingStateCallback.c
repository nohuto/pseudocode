/*
 * XREFs of RtlpSynchronizeHeapLoggingStateCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpHeapLoggingStateSync
 */

__int64 __fastcall RtlpSynchronizeHeapLoggingStateCallback(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 16) == -571548178 )
  {
    RtlpHpHeapLoggingStateSync(a1);
  }
  return 0LL;
}
