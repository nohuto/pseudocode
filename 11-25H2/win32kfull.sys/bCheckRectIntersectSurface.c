/*
 * XREFs of ?bCheckRectIntersectSurface@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@KK@Z
 * Callers:
 *     NtGdiEngBitBlt
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall bCheckRectIntersectSurface(struct _SURFOBJ *a1, struct _RECTL *a2)
{
  LONG left; // r9d
  LONG top; // r8d
  HDEV hdev; // rax
  int v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+24h] [rbp-24h]
  int v8; // [rsp+28h] [rbp-20h]

  left = a2->left;
  top = a2->top;
  if ( SLODWORD(a1[1].hsurf) < 0 )
  {
    hdev = a1->hdev;
    if ( hdev )
    {
      if ( ((_DWORD)hdev[10] & 0x20000) != 0 )
      {
        left -= *((_DWORD *)hdev + 644);
        top -= *((_DWORD *)hdev + 645);
      }
    }
  }
  if ( left >= a1->sizlBitmap.cx || top >= a1->sizlBitmap.cy )
  {
    v8 = 0;
    v6 = 63320365;
    v7 = 1;
    RtlLogUnexpectedCodepath((__int64)&v6);
    return 0LL;
  }
  else
  {
    if ( a2->left == a2->right || a2->top == a2->bottom )
    {
      v8 = 0;
      v6 = 63320365;
      v7 = 2;
      RtlLogUnexpectedCodepath((__int64)&v6);
    }
    return 1LL;
  }
}
