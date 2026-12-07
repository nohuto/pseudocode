/*
 * XREFs of CheckBypassForTunneledIpsecTraffic
 * Callers:
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     IPSecGetSaFromInboundContext
 *     IPSecGetSaFromOutboundContext
 *     IPSecPacketIsContextRcvPass1
 *     IPSecPacketIsContextSendPass2
 *     WfpAcquireFastReadLock
 *     WPP_SF_Dd
 */

__int64 __fastcall CheckBypassForTunneledIpsecTraffic(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  _QWORD *v5; // r8
  __int64 v6; // rdi
  __int64 SaFromOutboundContext; // rax
  __int64 v9; // rdi
  PNDIS_RW_LOCK_EX *v10; // r14
  unsigned __int16 v11; // r15
  int v12; // esi
  unsigned __int16 v13; // bp
  int v14; // edi
  _DWORD *v15; // rdx
  int v16; // r8d
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  unsigned __int16 v18; // dx
  int v19; // r9d
  _DWORD v20[4]; // [rsp+30h] [rbp-38h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+18h] BYREF
  int v22; // [rsp+88h] [rbp+20h] BYREF

  v2 = 0;
  v22 = 0;
  v20[0] = 0;
  v5 = (_QWORD *)WfpNblInfoGet();
  if ( v5 )
  {
    if ( v5 != MmBadPointer )
    {
      v6 = v5[3];
      if ( v6 )
      {
        if ( a2 )
        {
          if ( !IPSecPacketIsContextSendPass2(a1) )
          {
            return v2;
          }
          SaFromOutboundContext = IPSecGetSaFromOutboundContext(v6);
        }
        else
        {
          if ( !IPSecPacketIsContextRcvPass1(a1) )
          {
            return v2;
          }
          SaFromOutboundContext = IPSecGetSaFromInboundContext(v6);
        }
        v9 = SaFromOutboundContext;
        if ( SaFromOutboundContext && (*(_DWORD *)(SaFromOutboundContext + 508) & 0x80u) != 0 )
        {
          v10 = (PNDIS_RW_LOCK_EX *)(SaFromOutboundContext + 984);
          *(_WORD *)&LockState.OldIrql = 0;
          LockState.Flags = 0;
          WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SaFromOutboundContext + 984), &LockState);
          v11 = *(_WORD *)(v9 + 992);
          v12 = *(_DWORD *)(v9 + 996);
          v13 = *(_WORD *)(v9 + 1000);
          v14 = *(_DWORD *)(v9 + 1004);
          if ( gWfpPerProContext )
          {
            v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            if ( *v15 == 4 )
            {
              *v15 = 0;
            }
          }
          NdisReleaseRWLock(*v10, &LockState);
          if ( v12 )
          {
            if ( v14 && (unsigned int)KfdGetLayerCacheEpoch(v11, (__int64)&v22) )
            {
              v16 = v22;
              if ( v12 == v22 )
              {
                if ( !(unsigned int)KfdGetLayerCacheEpoch(v13, (__int64)v20) )
                {
                  return v2;
                }
                v16 = v20[0];
                if ( v14 == v20[0] )
                {
                  return 1;
                }
                v17 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && WPP_GLOBAL_Control->Level >= 4u
                  && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
                {
                  v18 = 11;
                  v19 = v14;
LABEL_23:
                  WPP_SF_Dd(v17->Logger, v18, (__int64)&WPP_b2cbf6cc891b318ce4a61683de826d21_Traceguids, v19, v16);
                }
              }
              else
              {
                v17 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && WPP_GLOBAL_Control->Level >= 4u
                  && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
                {
                  v18 = 10;
                  v19 = v12;
                  goto LABEL_23;
                }
              }
            }
          }
        }
      }
    }
  }
  return v2;
}
