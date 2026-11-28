/*
 * XREFs of IPSecNsProcessInboundSecurePacketCommon @ 0x1402767A8
 * Callers:
 *     IPSecNsProcessInboundSecurePacket @ 0x140275474 (IPSecNsProcessInboundSecurePacket.c)
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x14027FB34 (IPSecNsProcessInboundSecureIcmpPacket.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     ReferenceAdd @ 0x1401127C0 (ReferenceAdd.c)
 *     IPSecSetHeaderToNetBuffer @ 0x140114210 (IPSecSetHeaderToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x140116C8C (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPSecCreateNsConnentryInbound @ 0x14026908C (IPSecCreateNsConnentryInbound.c)
 *     IPSecLookupInHashTable @ 0x140276D80 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacketCommon(__int64 a1, int a2, __int64 a3, _WORD *a4, __int64 *a5)
{
  __int64 v9; // rdi
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v14; // rax
  __int64 v15; // rbx
  _DWORD **v16; // rax
  __int64 v17; // rcx
  _DWORD **v18; // rax
  __int16 v19; // ax
  _DWORD *v20; // rcx
  _DWORD *v21; // rcx
  struct _LOCK_STATE_EX v23; // [rsp+28h] [rbp-31h] BYREF
  __int64 v24; // [rsp+30h] [rbp-29h] BYREF
  __int64 v25; // [rsp+38h] [rbp-21h] BYREF
  _OWORD v26[5]; // [rsp+48h] [rbp-11h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+B8h] [rbp+5Fh] BYREF

  *(_WORD *)&v23.OldIrql = 0;
  v23.Flags = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v9 = 0LL;
  memset(v26, 0, sizeof(v26));
  v10 = *(_OWORD *)(a1 + 1064);
  v25 = 0LL;
  v11 = *(_OWORD *)(a1 + 1080);
  v26[0] = v10;
  v12 = *(_OWORD *)(a1 + 1096);
  v26[1] = v11;
  v13 = *(_OWORD *)(a1 + 1112);
  v26[2] = v12;
  v26[3] = v13;
  IPSecPopulateNsConnectionStateFromPacketHeader(a4, 1, a2, (__int64)v26);
  WfpAcquireFastWriteLock(&gNsConnDbLock, &v23);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &LockState);
  v14 = IPSecLookupInHashTable(v26, IPSecNsConnectionWireInfoHashTable);
  v15 = (v14 - 88) & -(__int64)(v14 != 0);
  v24 = v15;
  if ( v15 )
    goto LABEL_2;
  v9 = IPSecCreateNsConnentryInbound((__int64)v26, &v24);
  if ( !v9 )
  {
    v15 = v24;
LABEL_2:
    if ( gWfpPerProContext )
    {
      v16 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v16 == 4 )
        **v16 = 0;
    }
    NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
    ReferenceAdd(v17, (volatile signed __int32 *)(v15 + 80));
    if ( gWfpPerProContext )
    {
      v18 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v18 == 4 )
        **v18 = 0;
    }
    NdisReleaseRWLock(gNsConnDbLock, &v23);
    v19 = *(_WORD *)(v15 + 68);
    if ( a2 == 1 )
    {
      a4[2] = v19;
      a4[1] = ~(*(_WORD *)(v15 + 136)
              + ~a4[1]
              + ((*(_DWORD *)(v15 + 136) + (unsigned int)(unsigned __int16)~a4[1]) >> 16)
              + (((unsigned __int16)(*(_WORD *)(v15 + 136) + ~a4[1])
                + ((*(_DWORD *)(v15 + 136) + (unsigned int)(unsigned __int16)~a4[1]) >> 16)) >> 16));
    }
    else
    {
      *a4 = v19;
      if ( a2 == 6 )
        a4[8] = ~(*(_WORD *)(v15 + 136)
                + ~a4[8]
                + ((*(_DWORD *)(v15 + 136) + (unsigned int)(unsigned __int16)~a4[8]) >> 16)
                + (((unsigned __int16)(*(_WORD *)(v15 + 136) + ~a4[8])
                  + ((*(_DWORD *)(v15 + 136) + (unsigned int)(unsigned __int16)~a4[8]) >> 16)) >> 16));
      else
        a4[3] = ~(*(_WORD *)(v15 + 136)
                + ~a4[3]
                + ((*(_DWORD *)(v15 + 136) + (unsigned int)(unsigned __int16)~a4[3]) >> 16)
                + (((unsigned __int16)(*(_WORD *)(v15 + 136) + ~a4[3])
                  + ((*(_DWORD *)(v15 + 136) + (unsigned int)(unsigned __int16)~a4[3]) >> 16)) >> 16));
    }
    IPSecSetHeaderToNetBuffer(a2, a3, (__int64)a4, (__int64)&v25);
    *a5 = v15;
    return v9;
  }
  if ( gWfpPerProContext )
  {
    v20 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v20 == 4 )
      *v20 = 0;
  }
  NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
  if ( gWfpPerProContext )
  {
    v21 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v21 == 4 )
      *v21 = 0;
  }
  NdisReleaseRWLock(gNsConnDbLock, &v23);
  *a5 = 0LL;
  WfpReportErrorIPSec(v9, "IPSecNsProcessInboundSecurePacketCommon", 1072LL);
  return v9;
}
