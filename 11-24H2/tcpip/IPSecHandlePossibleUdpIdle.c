/*
 * XREFs of IPSecHandlePossibleUdpIdle @ 0x1402765FC
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x140276098 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpGetTickCount @ 0x1400CE770 (WfpGetTickCount.c)
 *     IPSecSetSaAcquireNLBOnConnectionFailure @ 0x140141FD4 (IPSecSetSaAcquireNLBOnConnectionFailure.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecGetAssociatedInboundSa @ 0x140277A00 (IPSecGetAssociatedInboundSa.c)
 *     IPSecRekeySa @ 0x1402785A0 (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecHandlePossibleUdpIdle(__int64 a1, __int64 a2, __int64 a3)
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
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+18h] BYREF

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
      v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(AssociatedInboundSa + 408), 0LL);
    if ( gWfpPerProContext )
    {
      v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v11 == 4 )
        *v11 = 0;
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
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids);
        }
        IPSecSetSaAcquireNLBOnConnectionFailure(a1);
        result = IPSecRekeySa(v17, a2);
      }
    }
  }
  if ( *(_BYTE *)(a3 + 64) == 17 )
    return _InterlockedExchange64((volatile __int64 *)(a1 + 432), WfpGetTickCount());
  return result;
}
