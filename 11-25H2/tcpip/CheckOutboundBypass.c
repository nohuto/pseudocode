/*
 * XREFs of CheckOutboundBypass @ 0x140060AB0
 * Callers:
 *     WfpAleFastUdpInspection @ 0x14007D5C0 (WfpAleFastUdpInspection.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     WfpAcquireFastReadLock @ 0x14005EE10 (WfpAcquireFastReadLock.c)
 *     IPSecPacketIsContextSendPass2 @ 0x14005F2B4 (IPSecPacketIsContextSendPass2.c)
 *     IPSecGetSaFromOutboundContext @ 0x14027E388 (IPSecGetSaFromOutboundContext.c)
 */

__int64 __fastcall CheckOutboundBypass(__int16 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  _QWORD *v7; // rcx
  __int64 v8; // rbp
  __int64 SaFromOutboundContext; // rax
  __int64 v10; // rbp
  unsigned __int16 v11; // r15
  int v12; // r14d
  PNDIS_RW_LOCK_EX *v13; // rcx
  unsigned __int16 v14; // r12
  int v15; // ebp
  int v16; // r8d
  PDEVICE_OBJECT v17; // rcx
  unsigned __int16 v18; // dx
  int v19; // r9d
  struct _LOCK_STATE_EX v20; // [rsp+78h] [rbp+10h] BYREF
  int v21; // [rsp+80h] [rbp+18h] BYREF
  int v22; // [rsp+88h] [rbp+20h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v21 = 0;
    v22 = 0;
    v7 = (_QWORD *)WfpNblInfoGet(a2);
    if ( v7 )
    {
      if ( v7 != MmBadPointer )
      {
        v8 = v7[3];
        if ( v8 )
        {
          if ( IPSecPacketIsContextSendPass2(a2) )
          {
            SaFromOutboundContext = IPSecGetSaFromOutboundContext(v8);
            v10 = SaFromOutboundContext;
            if ( SaFromOutboundContext )
            {
              if ( (*(_DWORD *)(SaFromOutboundContext + 508) & 0x80u) != 0 )
              {
                *(_WORD *)&v20.OldIrql = 0;
                v20.Flags = 0;
                WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SaFromOutboundContext + 984), &v20);
                v11 = *(_WORD *)(v10 + 992);
                v12 = *(_DWORD *)(v10 + 996);
                v13 = (PNDIS_RW_LOCK_EX *)(v10 + 984);
                v14 = *(_WORD *)(v10 + 1000);
                v15 = *(_DWORD *)(v10 + 1004);
                WfpReleaseFastWriteLock(v13, &v20);
                if ( v12 )
                {
                  if ( v15 && (unsigned int)KfdGetLayerCacheEpoch(v11, &v21) )
                  {
                    v16 = v21;
                    if ( v12 == v21 )
                    {
                      if ( (unsigned int)KfdGetLayerCacheEpoch(v14, &v22) )
                      {
                        v16 = v22;
                        if ( v15 == v22 )
                          return 1;
                        v17 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                        {
                          v18 = 11;
                          v19 = v15;
LABEL_23:
                          WPP_SF_Dd(
                            *((_QWORD *)v17 + 3),
                            v18,
                            (__int64)&WPP_b2cbf6cc891b318ce4a61683de826d21_Traceguids,
                            v19,
                            v16);
                        }
                      }
                    }
                    else
                    {
                      v17 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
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
      }
    }
  }
  v5 = gIPSecRequireSecurityConnectionCount;
  if ( a1 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(16LL)
      && (unsigned int)KfdIsLayerEmpty(79LL)
      && (unsigned int)KfdIsLayerEmpty(48LL)
      && (unsigned int)KfdIsLayerEmpty(44LL)
      && (unsigned int)KfdIsLayerEmpty(52LL)
      && (unsigned int)KfdIsLayerEmpty(24LL)
      && (unsigned int)KfdIsLayerEmpty(70LL)
      && (unsigned int)KfdIsLayerEmpty(32LL)
      && (unsigned int)KfdIsLayerEmpty(66LL)
      && !v5 )
    {
      return 1;
    }
  }
  else if ( (unsigned int)KfdIsLayerEmpty(18LL)
         && (unsigned int)KfdIsLayerEmpty(79LL)
         && (unsigned int)KfdIsLayerEmpty(50LL)
         && (unsigned int)KfdIsLayerEmpty(46LL)
         && (unsigned int)KfdIsLayerEmpty(54LL)
         && (unsigned int)KfdIsLayerEmpty(26LL)
         && (unsigned int)KfdIsLayerEmpty(71LL)
         && (unsigned int)KfdIsLayerEmpty(34LL)
         && (unsigned int)KfdIsLayerEmpty(67LL) )
  {
    return v5 == 0;
  }
  return v2;
}
