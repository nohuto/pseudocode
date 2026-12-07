/*
 * XREFs of UnionRect
 * Callers:
 *     ?IsCandidateTransformOwner@@YAHPEAUtagWND@@0@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     _ScrollDC
 *     CalcWindowFullScreen
 *     FlushWEFCOMPOSITEDDCEBounds
 *     GetInheritedMonitor
 *     InvalidateWEFCOMPOSITEDDCEs
 *     xxxScrollWindowEx
 * Callees:
 *     <none>
 */

BOOL UnionRect(LPRECT lprcDst, const RECT *lprcSrc1, const RECT *lprcSrc2)
{
  BOOL v4; // ecx
  LONG left; // r10d
  BOOL v6; // eax
  LONG top; // ecx
  LONG right; // ecx
  LONG bottom; // ecx
  BOOL result; // eax
  tagRECT v11; // xmm0

  v4 = lprcSrc1->left >= lprcSrc1->right || lprcSrc1->top >= lprcSrc1->bottom;
  left = lprcSrc2->left;
  v6 = lprcSrc2->left >= lprcSrc2->right || lprcSrc2->top >= lprcSrc2->bottom;
  if ( !v4 )
  {
    if ( !v6 )
    {
      if ( lprcSrc1->left < left )
      {
        left = lprcSrc1->left;
      }
      lprcDst->left = left;
      top = lprcSrc1->top;
      if ( top >= lprcSrc2->top )
      {
        top = lprcSrc2->top;
      }
      lprcDst->top = top;
      right = lprcSrc1->right;
      if ( right <= lprcSrc2->right )
      {
        right = lprcSrc2->right;
      }
      lprcDst->right = right;
      bottom = lprcSrc1->bottom;
      if ( bottom <= lprcSrc2->bottom )
      {
        bottom = lprcSrc2->bottom;
      }
      lprcDst->bottom = bottom;
      return 1;
    }
    v11 = *lprcSrc1;
LABEL_24:
    *lprcDst = v11;
    return 1;
  }
  if ( !v6 )
  {
    v11 = *lprcSrc2;
    goto LABEL_24;
  }
  result = 0;
  *lprcDst = 0LL;
  return result;
}
