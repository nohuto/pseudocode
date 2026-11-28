/*
 * XREFs of IpSecShouldReclassifyPacketOutbound @ 0x140073090
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x140072908 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1400E64BC (IPsecGetNattWireRemotePortOutbound.c)
 *     IPSecCleanupOutboundPacketState @ 0x140273C38 (IPSecCleanupOutboundPacketState.c)
 *     IPSecDerefNsConnEntry @ 0x14027E2CC (IPSecDerefNsConnEntry.c)
 *     IPSecAcquireReadLockConnDb @ 0x14027E368 (IPSecAcquireReadLockConnDb.c)
 *     IPSecReleaseReadLockConnDb @ 0x14027E394 (IPSecReleaseReadLockConnDb.c)
 *     IPSecRefNsConnEntry @ 0x14027E64C (IPSecRefNsConnEntry.c)
 */

__int64 __fastcall IpSecShouldReclassifyPacketOutbound(__int64 a1, __int64 a2, _WORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v9; // rsi
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( !a1 )
    return 0LL;
  v9 = 0LL;
  LOWORD(v13) = 0;
  BYTE2(v13) = 0;
  if ( *(_QWORD *)(a1 + 168) )
  {
    IPSecAcquireReadLockConnDb(&v13);
    v9 = *(_QWORD *)(a1 + 168);
    if ( v9 )
      IPSecRefNsConnEntry(v11, *(_QWORD *)(a1 + 168));
    IPSecReleaseReadLockConnDb(&v13);
  }
  v13 = v9;
  if ( v9 )
  {
    v12 = *(_BYTE *)(v9 + 64);
    if ( (v12 == 17 || v12 == 6) && *(_WORD *)(v9 + 66) != *(_WORD *)(v9 + 68) )
    {
      if ( IpSecGetSecurityContext(a2) )
        IPSecCleanupOutboundPacketState(a2);
      v4 = 1;
      if ( a3 )
        *a3 = IPsecGetNattWireRemotePortOutbound(a1);
      if ( a4 )
        *a4 = 128;
    }
    IPSecDerefNsConnEntry(a1, &v13);
  }
  return v4;
}
