/*
 * XREFs of ?ApplySystemClips@CCursorClip@@AEAA_NUtagPOINT@@W4BoundPointOptions@@PEAU2@PEAW4ClipResultDetailFlags@@@Z
 * Callers:
 *     ?BoundPoint@CCursorClip@@QEAA?AUClipResult@@UtagPOINT@@W4BoundPointOptions@@W4InputTracing_MouseUpdatePositionReason@@PEAU3@@Z
 * Callees:
 *     ?ApplyShellClip@CCursorClip@@AEAAXUtagPOINT@@PEAU2@@Z
 *     ?BoundPointToRegions@CCursorClip@@AEAA_NUtagPOINT@@W4BoundPointOptions@@PEAU2@@Z
 */

char __fastcall CCursorClip::ApplySystemClips(
        CCursorClip *a1,
        struct tagPOINT a2,
        unsigned int a3,
        struct tagPOINT *a4,
        _DWORD *a5)
{
  LONG x; // ebx
  char v7; // bp
  LONG y; // [rsp+5Ch] [rbp+14h]

  y = a2.y;
  *a4 = a2;
  x = a2.x;
  v7 = 0;
  *a5 = 0;
  CCursorClip::ApplyShellClip(a1, *a4, a4);
  if ( a4->x != x )
  {
    *a5 |= 1u;
  }
  if ( a4->y != y )
  {
    *a5 |= 2u;
  }
  if ( CCursorClip::BoundPointToRegions((struct tagRECT *)a1, (unsigned __int64)*a4, a3, (__int64)a4) )
  {
    if ( a4->x != x )
    {
      *a5 |= 1u;
    }
    if ( a4->y != y )
    {
      *a5 |= 2u;
    }
  }
  if ( *a4 != __PAIR64__(y, x) )
  {
    return 1;
  }
  return v7;
}
