/*
 * XREFs of XpressDecodeClose
 * Callers:
 *     CMFReadCompressedSegment
 * Callees:
 *     CMFFreeFn
 */

void __fastcall XpressDecodeClose(_DWORD *a1)
{
  if ( a1 )
  {
    if ( a1[26] == 903790814 )
    {
      a1[26] = 0;
      CMFFreeFn(0LL, a1);
    }
  }
}
