/*
 * XREFs of ExpressRootPortMarkChildrenForDpc @ 0x140061F3C
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x14002D620 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciNextBusInSegment @ 0x140010624 (PciNextBusInSegment.c)
 */

__int64 __fastcall ExpressRootPortMarkChildrenForDpc(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 i; // rcx
  __int64 j; // rcx

  result = a1;
  if ( a1 )
  {
    while ( *(_DWORD *)(result + 292) != a2 )
    {
      result = PciNextBusInSegment((_QWORD *)result);
      if ( !result )
        return result;
    }
    for ( i = *(_QWORD *)(result + 120); i; i = *(_QWORD *)(i + 112) )
      _InterlockedOr64((volatile signed __int64 *)(i + 736), 0x4000000000uLL);
    for ( j = *(_QWORD *)(result + 152); j; j = *(_QWORD *)(j + 152) )
    {
      result = 0x2000000000000LL;
      *(_QWORD *)(j + 1688) |= 0x2000000000000uLL;
    }
  }
  return result;
}
