/*
 * XREFs of IPsecPacketStateClone
 * Callers:
 *     IppGroupFragments
 * Callees:
 *     IPSecIsPacketContextOutbound
 *     IPsecPacketStateCloneInbound
 *     IPsecPacketStateCloneOutbound
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecPacketStateClone(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdx
  _DWORD *v5; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx

  v4 = (_QWORD *)WfpNblInfoGet();
  if ( !v4 || v4 == MmBadPointer )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = (_DWORD *)v4[3];
  }
  if ( (*(_DWORD *)(a1 + 136) & 0x4000000) != 0 )
  {
    *(_DWORD *)(a2 + 136) |= 0x4000000u;
  }
  if ( (*(_DWORD *)(a1 + 136) & 0x8000000) != 0 )
  {
    *(_DWORD *)(a2 + 136) |= 0x8000000u;
  }
  if ( !v5 )
  {
    return 0LL;
  }
  if ( (unsigned int)IPSecIsPacketContextOutbound(v5) )
  {
    v7 = IPsecPacketStateCloneOutbound(a1, a2);
  }
  else
  {
    v7 = IPsecPacketStateCloneInbound(a1, a2);
  }
  v8 = v7;
  if ( v7 )
  {
    WfpReportErrorIPSec(v7, "IPsecPacketStateClone", 3134LL);
  }
  return v8;
}
