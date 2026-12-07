/*
 * XREFs of MiSlabUpdateRecentFailure
 * Callers:
 *     MiFreeSlabEntries
 *     MiFreeUnusedSlabPages
 * Callees:
 *     MiGetSlabCurrentTime
 */

unsigned __int64 __fastcall MiSlabUpdateRecentFailure(unsigned __int64 *a1)
{
  unsigned __int64 result; // rax
  unsigned __int64 SlabCurrentTime; // rax
  _QWORD *v3; // r10

  result = *a1;
  if ( *a1 )
  {
    SlabCurrentTime = MiGetSlabCurrentTime();
    result = SlabCurrentTime - *v3;
    if ( result >= 0x11E1A300 )
    {
      *v3 = 0LL;
    }
  }
  return result;
}
