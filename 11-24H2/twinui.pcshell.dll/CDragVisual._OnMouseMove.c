/*
 * XREFs of ?_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 *     ?_OnMouseHover@CDragVisual@@AEAAJUtagPOINT@@@Z
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z
 *     ?_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDragVisual::_OnMouseMove(CDragVisual *this, struct tagPOINT a2)
{
  char v4; // r14
  char v5; // bp
  LONG *v6; // rdx
  LONG v7; // ecx
  int v8; // edi
  int SystemMetrics; // eax
  int started; // eax
  __int64 v11; // rcx
  struct tagPOINT v12; // [rsp+20h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)&rc.left = this;
  v12 = a2;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((_EVENT_DATA_DESCRIPTOR *)&rc);
  if ( v12 == *(_QWORD *)((char *)this + 292) )
  {
    goto LABEL_21;
  }
  v4 = *((_BYTE *)this + 324);
  *(struct tagPOINT *)((char *)this + 292) = a2;
  if ( GetCapture() == *((HWND *)this + 19) )
  {
    v5 = 1;
    if ( *((_BYTE *)this + 324) )
    {
      goto LABEL_10;
    }
    if ( Geometry::CRect::Contains((CDragVisual *)((char *)this + 240), (const struct tagPOINT *)((char *)this + 300)) )
    {
      v7 = *((_DWORD *)this + 76);
      rc.left = *v6;
      rc.right = rc.left + 1;
      rc.top = v7;
      rc.bottom = v7 + 1;
      v8 = 2 * GetSystemMetrics(69);
      SystemMetrics = GetSystemMetrics(68);
      InflateRect(&rc, 2 * SystemMetrics, v8);
      if ( !Geometry::CRect::Contains((Geometry::CRect *)&rc, &v12) )
      {
        *((_BYTE *)this + 324) = 1;
      }
    }
  }
  else
  {
    v5 = 0;
    if ( *((_DWORD *)this + 37) == 6 )
    {
      CDragVisual::_OnMouseHover(this, a2);
    }
  }
  if ( *((_BYTE *)this + 324) )
  {
LABEL_10:
    if ( v4 )
    {
      started = CDragVisual::_OnContinueDrag(this, 0, a2);
    }
    else
    {
      started = CDragVisual::_OnStartDrag(this, 0, a2);
    }
    if ( started < 0 && *((_QWORD *)this + 19) && v5 )
    {
      ReleaseCapture();
    }
    goto LABEL_21;
  }
  if ( v5 )
  {
    CDragVisual::_OnPressDown(this, a2);
  }
  v11 = *((_QWORD *)this + 12);
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 112LL))(v11, *(_QWORD *)((char *)this + 292));
  }
LABEL_21:
  if ( this )
  {
    (*(void (__fastcall **)(CDragVisual *))(*(_QWORD *)this + 16LL))(this);
  }
}
