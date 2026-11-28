/*
 * XREFs of IPsecPacketStateClone @ 0x1400E4760
 * Callers:
 *     IppGroupFragments @ 0x14013B4E8 (IppGroupFragments.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPsecPacketStateCloneOutbound @ 0x140273F20 (IPsecPacketStateCloneOutbound.c)
 *     IPsecPacketStateCloneInbound @ 0x140274170 (IPsecPacketStateCloneInbound.c)
 *     IPSecIsPacketContextOutbound @ 0x14027D774 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IPsecPacketStateClone(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx

  v4 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v4 || v4 == MmBadPointer )
    v5 = 0LL;
  else
    v5 = v4[3];
  if ( (*(_DWORD *)(a1 + 136) & 0x4000000) != 0 )
    *(_DWORD *)(a2 + 136) |= 0x4000000u;
  if ( (*(_DWORD *)(a1 + 136) & 0x8000000) != 0 )
    *(_DWORD *)(a2 + 136) |= 0x8000000u;
  if ( !v5 )
    return 0LL;
  if ( (unsigned int)IPSecIsPacketContextOutbound(v5) )
    v7 = IPsecPacketStateCloneOutbound(a1, a2);
  else
    v7 = IPsecPacketStateCloneInbound(a1, a2);
  v8 = v7;
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPsecPacketStateClone", 3134LL);
  return v8;
}
