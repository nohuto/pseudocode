/*
 * XREFs of IPSecInitializeSequenceNumberUsage
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecUpdateLarvalInboundSa
 * Callees:
 *     IPsecInsertNewSeqRange
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecInitializeSequenceNumberUsage(__int64 a1)
{
  __int64 inserted; // rbx
  __int64 ***v2; // rdi

  inserted = 0LL;
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
  {
    v2 = (__int64 ***)(a1 + 512);
    inserted = WfpPoolAllocNonPaged(0x10uLL, 'sipI', (_QWORD *)(a1 + 512));
    if ( !inserted )
    {
      inserted = IPsecInsertNewSeqRange(*v2, (__int64 *)*v2, 0);
    }
    if ( inserted )
    {
      WfpReportErrorIPSec(inserted, "IPSecInitializeSequenceNumberUsage", 3824LL);
    }
  }
  return inserted;
}
