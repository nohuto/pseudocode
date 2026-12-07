/*
 * XREFs of IpSecShouldReclassifyPacketOutbound
 * Callers:
 *     ProcessOutboundTransportLayerClassify
 * Callees:
 *     IPSecAcquireReadLockConnDb
 *     IPSecCleanupOutboundPacketState
 *     IPSecDerefNsConnEntry
 *     IPsecGetNattWireRemotePortOutbound
 *     IpSecGetSecurityContext
 *     IPSecRefNsConnEntry
 *     IPSecReleaseReadLockConnDb
 */

__int64 __fastcall IpSecShouldReclassifyPacketOutbound(__int64 a1, __int64 a2, _WORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v9; // rsi
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rdx
  int v14; // r8d
  PVOID v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  v9 = 0LL;
  LOWORD(v15) = 0;
  BYTE2(v15) = 0;
  if ( *(_QWORD *)(a1 + 168) )
  {
    IPSecAcquireReadLockConnDb((_LOCK_STATE_EX *)&v15);
    v9 = *(_QWORD *)(a1 + 168);
    if ( v9 )
    {
      IPSecRefNsConnEntry(v11, *(_QWORD *)(a1 + 168));
    }
    IPSecReleaseReadLockConnDb((_LOCK_STATE_EX *)&v15);
  }
  v15 = (PVOID)v9;
  if ( v9 )
  {
    v12 = *(_BYTE *)(v9 + 64);
    if ( (v12 == 17 || v12 == 6) && *(_WORD *)(v9 + 66) != *(_WORD *)(v9 + 68) )
    {
      if ( IpSecGetSecurityContext(a2) )
      {
        IPSecCleanupOutboundPacketState(a2);
      }
      v4 = 1;
      if ( a3 )
      {
        *a3 = IPsecGetNattWireRemotePortOutbound(a1, v13, v14);
      }
      if ( a4 )
      {
        *a4 = 128;
      }
    }
    IPSecDerefNsConnEntry(a1, &v15);
  }
  return v4;
}
