/*
 * XREFs of IPSecNotifyStatusHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecCheckMethodBufferedInputParam
 *     IPSecLookupInboundSaBySPI
 *     IPSecUpdateNegotiationStatusToEndpoints
 *     WfpAcquireFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 */

__int64 __fastcall IPSecNotifyStatusHndlr(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  _DWORD *v5; // rcx
  __int64 v7; // rdi
  _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  WfpTraceEnterFunction("IPSecNotifyStatusHndlr");
  v4 = IPSecCheckMethodBufferedInputParam(a1, 8u);
  if ( !v4 )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &LockState);
    v4 = IPSecLookupInboundSaBySPI(*(_DWORD *)(a2 + 4), &v9);
    if ( !v4 )
    {
      v7 = v9;
      if ( (unsigned int)(*(_DWORD *)(v9 + 116) - 1) <= 1 )
      {
        IPSecUpdateNegotiationStatusToEndpoints(v9, *(_DWORD *)a2);
        *(_DWORD *)(v7 + 312) = *(_DWORD *)a2;
      }
    }
    if ( gWfpPerProContext )
    {
      v5 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v5 == 4 )
      {
        *v5 = 0;
      }
    }
    NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
  }
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecNotifyStatusHndlr", 716LL);
  }
  return v4;
}
