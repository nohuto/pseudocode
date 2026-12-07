/*
 * XREFs of Menus::TryRect
 * Callers:
 *     ?FindBestPos@Menus@@YAJHHHHPEAUtagRECT@@IPEAUtagMONITOR@@UtagPOINT@@@Z
 * Callees:
 *     GetMonitorWorkRect
 *     IntersectRect
 */

bool __fastcall Menus::TryRect(int a1, LONG right, LONG bottom, int a4, int a5, RECT *lprcSrc2, LONG *a7, __int64 a8)
{
  int v12; // edi
  int v13; // edi
  bool v14; // cc
  RECT rcSrc1; // [rsp+20h] [rbp-18h] BYREF

  rcSrc1 = (RECT)*GetMonitorWorkRect((__m128i *)&rcSrc1, a8);
  if ( a1 )
  {
    v12 = a1 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
        {
LABEL_7:
          rcSrc1.left = right;
          rcSrc1.top = bottom;
          *a7 = right;
          a7[1] = bottom;
          rcSrc1.right = right + a4;
          rcSrc1.bottom = bottom + a5;
          return !IntersectRect(&rcSrc1, &rcSrc1, lprcSrc2);
        }
        bottom = lprcSrc2->bottom;
        v14 = bottom + a5 <= rcSrc1.bottom;
      }
      else
      {
        right = lprcSrc2->right;
        v14 = right + a4 <= rcSrc1.right;
      }
      if ( v14 )
      {
        goto LABEL_7;
      }
    }
    else
    {
      bottom = lprcSrc2->top - a5;
      if ( bottom >= rcSrc1.top )
      {
        goto LABEL_7;
      }
    }
  }
  else
  {
    right = lprcSrc2->left - a4;
    if ( right >= rcSrc1.left )
    {
      goto LABEL_7;
    }
  }
  return 0;
}
