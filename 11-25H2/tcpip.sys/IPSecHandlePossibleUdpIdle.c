/*
 * XREFs of IPSecHandlePossibleUdpIdle
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing
 * Callees:
 *     IPSecGetAssociatedInboundSa
 *     IPSecRekeySa
 *     IPSecSetSaAcquireNLBOnConnectionFailure
 *     WfpAcquireFastWriteLock
 *     WfpGetTickCount
 *     WPP_SF_
 */

__int64 __fastcall IPSecHandlePossibleUdpIdle(__int64 a1, const GUID *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v4; // rdi
  bool v5; // zf
  __int64 AssociatedInboundSa; // rax
  __int64 v10; // rsi
  _DWORD *v11; // rcx
  unsigned __int64 TickCount; // r9
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r9
  __int64 v17; // rcx
  _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+18h] BYREF

  result = 0LL;
  v4 = 0LL;
  v5 = *(_BYTE *)(a3 + 64) == 17;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( v5 && (!*(_QWORD *)(a1 + 360) || !*(_DWORD *)(a1 + 352)) )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &LockState);
    AssociatedInboundSa = IPSecGetAssociatedInboundSa(a1);
    v10 = AssociatedInboundSa;
    if ( AssociatedInboundSa )
    {
      v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(AssociatedInboundSa + 408), 0LL);
    }
    if ( gWfpPerProContext )
    {
      v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v11 == 4 )
      {
        *v11 = 0;
      }
    }
    NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 432), 0LL);
    TickCount = WfpGetTickCount();
    result = 0x624DD2F1A9FBE77LL * (TickCount - v13);
    if ( (unsigned int)((TickCount - v13) / 0x3E8) <= 0x3C && v10 && TickCount > v4 )
    {
      v14 = TickCount - v4;
      result = 0x624DD2F1A9FBE77LL * v14;
      v15 = v14 / 0x3E8;
      if ( !((*(_DWORD *)(a1 + 504) & 0x10000) != 0 ? (unsigned int)v15 <= 0x14 : (unsigned int)v15 <= 0x1E) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids);
        }
        IPSecSetSaAcquireNLBOnConnectionFailure(a1);
        result = IPSecRekeySa(v17, a2);
      }
    }
  }
  if ( *(_BYTE *)(a3 + 64) == 17 )
  {
    return _InterlockedExchange64((volatile __int64 *)(a1 + 432), WfpGetTickCount());
  }
  return result;
}
