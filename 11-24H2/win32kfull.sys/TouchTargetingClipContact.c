/*
 * XREFs of TouchTargetingClipContact
 * Callers:
 *     ?ClipContact@@YAXPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@HPEBUtagRECT@@@Z
 * Callees:
 *     ?_TTClip@@YAXPEAUtagTOUCHTARGETINGCONTACT@@JW4tagCLIP_SIDE@@@Z
 *     IntersectRect
 */

LONG __fastcall TouchTargetingClipContact(RECT *lprcSrc1, RECT *lprcSrc2, int a3, const RECT *a4)
{
  bool v4; // zf
  LONG result; // eax
  LONG bottom; // r11d
  LONG right; // esi
  LONG top; // edi
  LONG v11; // r10d
  int v12; // r8d
  int v13; // r9d
  int v14; // edx
  int v15; // ecx
  LONG left; // edx
  int v17; // r8d
  tagRECT rcDst; // [rsp+20h] [rbp-18h] BYREF

  v4 = lprcSrc2[11].left == 0;
  rcDst = 0LL;
  result = !v4 && !a3;
  v4 = lprcSrc2[11].top == 0;
  lprcSrc2[11].left = result;
  if ( !v4 && (!a4 || (result = IntersectRect(lprcSrc1, lprcSrc1, a4)) != 0) )
  {
    result = IntersectRect(&rcDst, lprcSrc1, lprcSrc2);
    if ( result )
    {
      bottom = lprcSrc2->bottom;
      right = lprcSrc2->right;
      top = lprcSrc2->top;
      v11 = rcDst.right;
      v12 = (bottom - top) * (right - rcDst.left);
      v13 = (bottom - top) * (rcDst.right - lprcSrc2->left);
      result = right - lprcSrc2->left;
      v14 = result * (bottom - rcDst.top);
      v15 = result * (rcDst.bottom - top);
      if ( v13 > v12 || v13 > v15 || v13 > v14 )
      {
        if ( v12 > v15 || v12 > v14 )
        {
          if ( v15 > v14 )
          {
            left = rcDst.top;
            v17 = 3;
          }
          else
          {
            left = rcDst.bottom;
            v17 = 2;
          }
        }
        else
        {
          left = rcDst.left;
          v17 = 1;
        }
        return _TTClip(lprcSrc2, left, v17);
      }
      else
      {
        lprcSrc2->left = rcDst.right;
        if ( v11 >= right || top >= bottom )
        {
          lprcSrc2[11].top = 0;
        }
      }
    }
  }
  return result;
}
