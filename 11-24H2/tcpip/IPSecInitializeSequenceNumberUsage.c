/*
 * XREFs of IPSecInitializeSequenceNumberUsage @ 0x140266334
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x140189F2C (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPsecInsertNewSeqRange @ 0x140275640 (IPsecInsertNewSeqRange.c)
 */

__int64 __fastcall IPSecInitializeSequenceNumberUsage(__int64 a1)
{
  __int64 inserted; // rbx
  _QWORD *v2; // rdi

  inserted = 0LL;
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
  {
    v2 = (_QWORD *)(a1 + 512);
    inserted = WfpPoolAllocNonPaged(16LL, 0x73697049u, (__int64 *)(a1 + 512));
    if ( !inserted )
      inserted = IPsecInsertNewSeqRange(*v2, *v2, 0LL);
    if ( inserted )
      WfpReportErrorIPSec(inserted, "IPSecInitializeSequenceNumberUsage", 3824LL);
  }
  return inserted;
}
