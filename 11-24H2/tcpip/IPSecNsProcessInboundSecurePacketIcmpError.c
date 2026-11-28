/*
 * XREFs of IPSecNsProcessInboundSecurePacketIcmpError @ 0x1402688B8
 * Callers:
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x14027FB34 (IPSecNsProcessInboundSecureIcmpPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x14005ED90 (WfpAcquireFastReadLock.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x140116C8C (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecSetICMPErrorToNetBuffer @ 0x14018B390 (IPSecSetICMPErrorToNetBuffer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPSecGetICMPErrorFromNetBuffer @ 0x140268888 (IPSecGetICMPErrorFromNetBuffer.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x140277CE0 (IPSecLookupInboundWireConnectionEntry.c)
 *     IPSecNsTranslateTransportHeaderWireToHost @ 0x14027DF08 (IPSecNsTranslateTransportHeaderWireToHost.c)
 *     IPSecRefNsConnEntry @ 0x14027E64C (IPSecRefNsConnEntry.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacketIcmpError(__int64 a1, struct _NET_BUFFER *a2, __int64 *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int8 *ICMPErrorFromNetBuffer; // rax
  __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned int v11; // r14d
  int v12; // eax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rcx
  int v17; // ecx
  __int64 v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // rax
  struct _LOCK_STATE_EX v22; // [rsp+30h] [rbp-79h] BYREF
  struct _LOCK_STATE_EX v23; // [rsp+34h] [rbp-75h] BYREF
  int v24; // [rsp+38h] [rbp-71h] BYREF
  __int64 v25; // [rsp+40h] [rbp-69h] BYREF
  struct _NET_BUFFER *v26; // [rsp+48h] [rbp-61h]
  _OWORD v27[5]; // [rsp+50h] [rbp-59h] BYREF
  _OWORD v28[2]; // [rsp+A0h] [rbp-9h] BYREF
  int v29; // [rsp+C0h] [rbp+17h]

  v26 = a2;
  v6 = 0LL;
  memset(v27, 0, sizeof(v27));
  v25 = 0LL;
  v24 = 0;
  *(_WORD *)&v23.OldIrql = 0;
  v7 = 0LL;
  v23.Flags = 0;
  *(_WORD *)&v22.OldIrql = 0;
  v22.Flags = 0;
  memset(v28, 0, sizeof(v28));
  v29 = 0;
  ICMPErrorFromNetBuffer = (unsigned __int8 *)IPSecGetICMPErrorFromNetBuffer(a2, v28);
  v10 = (__int64)ICMPErrorFromNetBuffer;
  if ( ICMPErrorFromNetBuffer )
  {
    v11 = ICMPErrorFromNetBuffer[17];
    if ( v11 <= 0x11 )
    {
      v12 = 131138;
      if ( _bittest(&v12, v11) )
      {
        v13 = *(_OWORD *)(a1 + 1080);
        v27[0] = *(_OWORD *)(a1 + 1064);
        v14 = *(_OWORD *)(a1 + 1096);
        v27[1] = v13;
        v15 = *(_OWORD *)(a1 + 1112);
        v27[2] = v14;
        v27[3] = v15;
        IPSecPopulateNsConnectionStateFromPacketHeader((_WORD *)(v10 + 28), 0, v11, (__int64)v27);
        WfpAcquireFastReadLock(&gNsConnDbLock, &v23);
        WfpAcquireFastReadLock(&gIPsecHashtableLock, &v22);
        v7 = IPSecLookupInboundWireConnectionEntry(v27);
        WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v22);
        if ( v7 )
          IPSecRefNsConnEntry(v16, v7);
        WfpReleaseFastWriteLock(&gNsConnDbLock, &v23);
        if ( v7 )
        {
          IPSecNsTranslateTransportHeaderWireToHost(v17, v11, v7, v10 + 28, 0, (__int64)&v24);
          v18 = (__int64)v26;
          v19 = v24 + (unsigned __int16)~*(_WORD *)(v10 + 2);
          *(_WORD *)(v10 + 2) = ~(v19 + HIWORD(v19) + ((unsigned int)((unsigned __int16)v19 + HIWORD(v19)) >> 16));
          IPSecSetICMPErrorToNetBuffer(v18, v10, (__int64)&v25);
        }
      }
    }
  }
  else
  {
    v6 = WfpReportSysErrorAsNtStatus(v9, (int)"IPSecGetICMPErrorFromNetBuffer", -1073741823);
  }
  v20 = 0LL;
  if ( !v6 )
    v20 = v7;
  *a3 = v20;
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecNsProcessInboundSecurePacketIcmpError", 1204LL);
  return v6;
}
