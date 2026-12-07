/*
 * XREFs of ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 *     ?_OnPointerCaptureChanged@CDragVisual@@AEAAXI@Z
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z
 *     ?_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CDragVisual::_OnPointerUpdate(CDragVisual *this, UINT32 a2, struct tagPOINT a3)
{
  int v3; // eax
  char v7; // r14
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  LONG v10; // ecx
  int started; // eax
  LONG y; // [rsp+24h] [rbp-55h]
  POINTER_INFO pointerInfo; // [rsp+30h] [rbp-49h] BYREF
  tagRECT rc; // [rsp+90h] [rbp+17h] BYREF

  v3 = *((_DWORD *)this + 82);
  y = a3.y;
  if ( v3 && v3 == a2 )
  {
    if ( *((_BYTE *)this + 325) )
    {
      v7 = 0;
    }
    else
    {
      v7 = 1;
      memset_0(&pointerInfo, 0, sizeof(pointerInfo));
      if ( GetPointerInfo(a2, &pointerInfo)
        && (pointerInfo.ptHimetricLocation.x != *((_DWORD *)this + 77)
         || pointerInfo.ptHimetricLocation.y != *((_DWORD *)this + 78))
        && Geometry::CRect::Contains((CDragVisual *)((char *)this + 240), (const struct tagPOINT *)((char *)this + 300)) )
      {
        *(_QWORD *)&rc.left = __PAIR64__(v8, v9);
        *(_QWORD *)((char *)this + 308) = __PAIR64__(v8, v9);
        v10 = *((_DWORD *)this + 80);
        rc.left = *((_DWORD *)this + 79);
        rc.right = rc.left + 1;
        rc.top = v10;
        rc.bottom = v10 + 1;
        InflateRect(&rc, 270, 270);
        if ( !Geometry::CRect::Contains((Geometry::CRect *)&rc, &pointerInfo.ptHimetricLocation) )
        {
          *((_BYTE *)this + 325) = 1;
        }
      }
    }
    if ( *((_BYTE *)this + 325) )
    {
      if ( v7 || *((_DWORD *)this + 73) != a3.x || *((_DWORD *)this + 74) != y )
      {
        *(struct tagPOINT *)((char *)this + 292) = a3;
        if ( v7 )
        {
          started = CDragVisual::_OnStartDrag(this, a2, a3);
        }
        else
        {
          started = CDragVisual::_OnContinueDrag(this, a2, a3);
        }
        if ( started < 0 )
        {
          CDragVisual::_OnPointerCaptureChanged(this, a2);
        }
      }
    }
    else
    {
      CDragVisual::_OnPressDown(this, a3);
    }
  }
}
