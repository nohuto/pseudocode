/*
 * XREFs of XpressDecodeCreate
 * Callers:
 *     CMFReadCompressedSegment
 * Callees:
 *     CMFAllocFn
 */

_DWORD *XpressDecodeCreate()
{
  _DWORD *result; // rax

  result = CMFAllocFn(0LL, 112);
  if ( result )
  {
    result[26] = 903790814;
  }
  return result;
}
