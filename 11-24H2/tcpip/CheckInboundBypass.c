/*
 * XREFs of CheckInboundBypass @ 0x14005EE30
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x14007D580 (WfpAleFastUdpInspection.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x14005C030 (IPSecPacketIsContextRcvPass1.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WPP_SF_Dd @ 0x14005ED38 (WPP_SF_Dd.c)
 *     WfpAcquireFastReadLock @ 0x14005ED90 (WfpAcquireFastReadLock.c)
 *     IPSecGetSaFromInboundContext @ 0x14027E640 (IPSecGetSaFromInboundContext.c)
 */

__int64 __fastcall CheckInboundBypass(__int16 a1, int a2, __int16 a3, int a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v7; // rsi
  int v8; // edi
  unsigned __int16 v10; // r8
  int v11; // eax
  _QWORD *v12; // rcx
  __int64 v13; // rdi
  __int64 SaFromInboundContext; // rax
  __int64 v15; // r14
  unsigned __int16 v16; // r12
  int v17; // r15d
  PNDIS_RW_LOCK_EX *v18; // rcx
  unsigned __int16 v19; // r13
  int v20; // r14d
  int v21; // r8d
  PDEVICE_OBJECT v22; // rcx
  unsigned __int16 v23; // dx
  int v24; // r9d
  int v25; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v26[3]; // [rsp+34h] [rbp-34h] BYREF
  struct _LOCK_STATE_EX v27; // [rsp+78h] [rbp+10h] BYREF

  v5 = 0;
  if ( a4 != 3
    || a2 != 17
    || (v10 = __ROR2__(a3, 8), v11 = ExemptUDPPortRangeMap[(unsigned __int64)v10 >> 5], !_bittest(&v11, v10 & 0x1F)) )
  {
    v7 = a5;
    if ( a5 )
    {
      v25 = 0;
      v26[0] = 0;
      v12 = (_QWORD *)WfpNblInfoGet(a5);
      if ( v12 )
      {
        if ( v12 != MmBadPointer )
        {
          v13 = v12[3];
          if ( v13 )
          {
            if ( IPSecPacketIsContextRcvPass1(v7) )
            {
              SaFromInboundContext = IPSecGetSaFromInboundContext(v13);
              v15 = SaFromInboundContext;
              if ( SaFromInboundContext )
              {
                if ( (*(_DWORD *)(SaFromInboundContext + 508) & 0x80u) != 0 )
                {
                  *(_WORD *)&v27.OldIrql = 0;
                  v27.Flags = 0;
                  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SaFromInboundContext + 984), &v27);
                  v16 = *(_WORD *)(v15 + 992);
                  v17 = *(_DWORD *)(v15 + 996);
                  v18 = (PNDIS_RW_LOCK_EX *)(v15 + 984);
                  v19 = *(_WORD *)(v15 + 1000);
                  v20 = *(_DWORD *)(v15 + 1004);
                  WfpReleaseFastWriteLock(v18, &v27);
                  if ( v17 )
                  {
                    if ( v20 && (unsigned int)KfdGetLayerCacheEpoch(v16, &v25) )
                    {
                      v21 = v25;
                      if ( v17 == v25 )
                      {
                        if ( (unsigned int)KfdGetLayerCacheEpoch(v19, v26) )
                        {
                          v21 = v26[0];
                          if ( v20 == v26[0] )
                            return 1;
                          v22 = WPP_GLOBAL_Control;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                          {
                            v23 = 11;
                            v24 = v20;
LABEL_26:
                            WPP_SF_Dd(
                              *((_QWORD *)v22 + 3),
                              v23,
                              (__int64)&WPP_b2cbf6cc891b318ce4a61683de826d21_Traceguids,
                              v24,
                              v21);
                          }
                        }
                      }
                      else
                      {
                        v22 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                        {
                          v23 = 10;
                          v24 = v17;
                          goto LABEL_26;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v8 = gIPSecRequireSecurityConnectionCount;
    if ( a1 != 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(14LL)
        && (unsigned int)KfdIsLayerEmpty(78LL)
        && (unsigned int)KfdIsLayerEmpty(46LL)
        && (unsigned int)KfdIsLayerEmpty(54LL)
        && (unsigned int)KfdIsLayerEmpty(26LL)
        && (unsigned int)KfdIsLayerEmpty(71LL)
        && (*(_DWORD *)(v7 + 136) & 0x400000) == 0 )
      {
        return v8 == 0;
      }
      return v5;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(12LL)
      || !(unsigned int)KfdIsLayerEmpty(78LL)
      || !(unsigned int)KfdIsLayerEmpty(44LL)
      || !(unsigned int)KfdIsLayerEmpty(52LL)
      || !(unsigned int)KfdIsLayerEmpty(24LL)
      || !(unsigned int)KfdIsLayerEmpty(70LL)
      || (*(_DWORD *)(v7 + 136) & 0x400000) != 0
      || v8 )
    {
      return v5;
    }
    return 1;
  }
  return 1LL;
}
