/*
 * XREFs of IppSendNeighborProbe @ 0x1400D8DC0
 * Callers:
 *     IppDetectGatewayReachability @ 0x1400971E8 (IppDetectGatewayReachability.c)
 * Callees:
 *     IppSendNeighborSolicitation @ 0x14004AE28 (IppSendNeighborSolicitation.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1400D87F0 (IppFindBestSourceAddressOnInterface.c)
 *     IppTraceNsUnderDs @ 0x14012BE24 (IppTraceNsUnderDs.c)
 */

void __fastcall IppSendNeighborProbe(__int64 a1)
{
  __int64 v2; // rcx
  __int64 BestSourceAddressOnInterface; // rdi
  KIRQL v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 296LL), &v4);
  v2 = *(_QWORD *)(a1 + 8) + 296LL;
  if ( (*(_BYTE *)(a1 + 81) & 8) != 0 )
  {
    RtlReleaseReadLock(v2, v4);
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(*(_QWORD *)(a1 + 8), (UCHAR *)(a1 + 168), 0LL, 0);
    if ( BestSourceAddressOnInterface )
    {
      if ( IsSystemInDs )
        IppTraceNsUnderDs(3LL, *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL));
      IppSendNeighborSolicitation(0LL, a1, BestSourceAddressOnInterface);
    }
  }
  else
  {
    RtlReleaseReadLock(v2, v4);
  }
}
