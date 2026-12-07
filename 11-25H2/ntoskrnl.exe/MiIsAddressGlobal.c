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
    return HIBYTE(word_140E2F004);
  }
  if ( a1 < 0xFFFFF68000000000uLL || a1 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    if ( a1 < qword_140E2F500 || a1 > qword_140E2F510 )
    {
      return (unsigned __int8)word_140E2F004;
    }
    return HIBYTE(word_140E2F004);
  }
  return 0LL;
}
