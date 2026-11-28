/*
 * XREFs of IPSecInboundSaExpired @ 0x140279360
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     IPSecDeleteInboundSa @ 0x1402790A0 (IPSecDeleteInboundSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1402793F8 (IPSecTimerHandlerDeRefSa.c)
 */

__int64 __fastcall IPSecInboundSaExpired(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &LockState);
  IPSecDeleteInboundSa(&v5);
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
      *v2 = 0;
  }
  NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
  return IPSecTimerHandlerDeRefSa(0x1000000LL, 8LL, &v5);
}
