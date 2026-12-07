/*
 * XREFs of MiIsAddressGlobal
 * Callers:
 *     MiAssignNonPagedPoolPte
 *     MiCompletePrivateZeroFault
 *     MiCompleteProtoPteFault
 *     MiMapPageInHyperSpaceWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIsAddressGlobal(unsigned __int64 a1)
{
  if ( a1 < 0xFFFF800000000000uLL )
  {
    return HIBYTE(word_140E2EF04);
  }
  if ( a1 < 0xFFFFF68000000000uLL || a1 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    if ( a1 < qword_140E2F400 || a1 > qword_140E2F410 )
    {
      return (unsigned __int8)word_140E2EF04;
    }
    return HIBYTE(word_140E2EF04);
  }
  return 0LL;
}
