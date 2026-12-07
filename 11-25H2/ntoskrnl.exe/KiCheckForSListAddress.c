/*
 * XREFs of KiCheckForSListAddress
 * Callers:
 *     KiHvInterrupt
 *     KiIpiInterrupt
 *     KiMcheckAbort
 *     KiNmiInterruptStart
 *     KiPageFault
 *     KiRollbackSlistPops
 *     KiSwInterrupt
 *     KiVirtualizationException
 *     KiVmbusInterrupt0
 *     KiVmbusInterrupt1
 *     KiVmbusInterrupt2
 *     KiVmbusInterrupt3
 *     KxIsrLinkage
 * Callees:
 *     <none>
 */

__int64 __fastcall KiCheckForSListAddress(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 v2; // rdx

  result = *(unsigned __int16 *)(a1 + 368);
  v2 = *(_QWORD *)(a1 + 360);
  if ( (_WORD)result == 51 )
  {
    result = qword_140FC84C8;
    if ( v2 > qword_140FC84C8 && v2 <= qword_140FC84B8 )
    {
      *(_QWORD *)(a1 + 360) = qword_140FC84C8;
    }
  }
  else if ( (_WORD)result == 16 )
  {
    result = (__int64)&ExpInterlockedPopEntrySListResume;
    if ( v2 > (unsigned __int64)&ExpInterlockedPopEntrySListResume )
    {
      result = (__int64)&ExpInterlockedPopEntrySListEnd;
      if ( v2 <= (unsigned __int64)&ExpInterlockedPopEntrySListEnd )
      {
        *(_QWORD *)(a1 + 48) |= 0x10000uLL;
      }
    }
  }
  return result;
}
