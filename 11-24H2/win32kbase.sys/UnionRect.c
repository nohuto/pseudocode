/*
 * XREFs of UnionRect
 * Callers:
 *     ?CenterRectangles@@YAXPEAUtagRECT@@I@Z
 *     ?SetBufferProperty@CSurfaceBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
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
  tagRECT v10; // xmm0
  BOOL result; // eax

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
    v10 = *lprcSrc1;
LABEL_19:
    *lprcDst = v10;
    return 1;
  }
  if ( !v6 )
  {
    v10 = *lprcSrc2;
    goto LABEL_19;
  }
  result = 0;
  *lprcDst = 0LL;
  return result;
}
