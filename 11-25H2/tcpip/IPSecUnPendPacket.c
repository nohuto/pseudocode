/*
 * XREFs of IPSecUnPendPacket @ 0x14027DAF4
 * Callers:
 *     IppInspectLocalPacketsOut @ 0x14001A540 (IppInspectLocalPacketsOut.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 *     IPsecQueuePendCtxt @ 0x140272570 (IPsecQueuePendCtxt.c)
 *     IPSecCleanupOutboundPacketState @ 0x140273C38 (IPSecCleanupOutboundPacketState.c)
 *     IPsecDrainPendedPktQueue @ 0x14027DA54 (IPsecDrainPendedPktQueue.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x140111540 (WfpErrorToNtStatus.c)
 *     IpGetPacketFromRequestContext @ 0x14012B114 (IpGetPacketFromRequestContext.c)
 *     IPSecGetAssociatedOutboundSa @ 0x1402662D4 (IPSecGetAssociatedOutboundSa.c)
 *     IPsecQueueAsyncPendComplete @ 0x14027DB88 (IPsecQueueAsyncPendComplete.c)
 *     IPSecProcessAsyncPendComplete @ 0x14027E980 (IPSecProcessAsyncPendComplete.c)
 */

__int64 __fastcall IPSecUnPendPacket(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 PacketFromRequestContext; // rax
  __int64 SecurityContext; // rax
  __int64 v9; // rax
  unsigned int v10; // eax
  __int64 AssociatedOutboundSa; // rax

  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(a2 + 24));
    SecurityContext = IpSecGetSecurityContext(PacketFromRequestContext);
    if ( !a1 )
    {
      if ( _bittest((const signed __int32 *)SecurityContext, 0xDu) )
      {
        if ( a3 )
        {
          v9 = *(_QWORD *)(SecurityContext + 96);
          if ( !v9 || (*(_DWORD *)(v9 + 48) & 0x400000) == 0 )
          {
            AssociatedOutboundSa = IPSecGetAssociatedOutboundSa(a3);
            if ( AssociatedOutboundSa )
            {
              if ( _bittest((const signed __int32 *)(AssociatedOutboundSa + 504), 0xDu) )
                a1 = -1073741595;
            }
          }
        }
      }
    }
  }
  result = IPsecQueueAsyncPendComplete(a1, a2);
  if ( result )
  {
    v10 = WfpErrorToNtStatus(result);
    return IPSecProcessAsyncPendComplete(v10, a2);
  }
  return result;
}
