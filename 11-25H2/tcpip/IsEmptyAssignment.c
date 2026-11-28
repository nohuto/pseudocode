/*
 * XREFs of IsEmptyAssignment @ 0x1400BEBE0
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x140082050 (InetAcquireWildcardPortUnderLock.c)
 *     SelectPortFromRange @ 0x1400BC9F4 (SelectPortFromRange.c)
 *     DeleteExclusion @ 0x1400BD968 (DeleteExclusion.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1400BE220 (InetAcquireSpecificPortUnderLock.c)
 * Callees:
 *     <none>
 */

char __fastcall IsEmptyAssignment(__int64 a1)
{
  __int64 i; // rax

  for ( i = *(_QWORD *)(a1 + 16); ; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( !i )
      return 1;
    if ( (i & 3) != 0 )
      break;
  }
  return 0;
}
