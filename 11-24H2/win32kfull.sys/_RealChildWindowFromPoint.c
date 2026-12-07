/*
 * XREFs of _RealChildWindowFromPoint
 * Callers:
 *     NtUserRealChildWindowFromPoint
 * Callees:
 *     ?PtOutsideClipRgnOrMaxClip@tagWND@@QEBA_NAEBUtagPOINT@@@Z
 *     _GetDesktopWindow
 *     PtInRect
 */

tagWND *__fastcall RealChildWindowFromPoint(tagWND *this, POINT a2)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  tagWND *DesktopWindow; // rax
  char *v5; // rdx
  __int64 v6; // rcx
  tagWND *v8; // rsi
  tagWND *v9; // rbx
  unsigned int v10; // r8d
  int v11; // edx
  int v12; // eax
  __int64 v13; // rcx
  POINT v14; // [rsp+40h] [rbp+20h] BYREF
  POINT pt; // [rsp+48h] [rbp+28h] BYREF

  pt = a2;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)this, CurrentThreadDpiAwarenessContext) )
  {
    TransformPointBetweenCoordinateSpaces((__int64)&pt, (__int64)&pt, (__int64)this, 0LL);
  }
  DesktopWindow = (tagWND *)GetDesktopWindow((__int64)this);
  v5 = (char *)this + 40;
  if ( this != DesktopWindow )
  {
    v6 = *(_QWORD *)v5;
    pt.x += *(_DWORD *)(*(_QWORD *)v5 + 104LL);
    pt.y += *(_DWORD *)(v6 + 108);
  }
  if ( !PtInRect((const RECT *)(*(_QWORD *)v5 + 104LL), pt) || tagWND::PtOutsideClipRgnOrMaxClip(this, &pt) )
  {
    return 0LL;
  }
  v8 = 0LL;
  v9 = (tagWND *)*((_QWORD *)this + 14);
  v14 = pt;
  while ( v9 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 31LL) & 0x10) != 0 )
    {
      if ( !(unsigned int)IsWindowDesktopComposed((__int64)v9) )
      {
        goto LABEL_29;
      }
      v10 = *(unsigned __int8 *)(*((_QWORD *)v9 + 5) + 233LL);
      v11 = (v10 >> 4) & 2 | 1;
      if ( (v10 & 0x40) == 0 )
      {
        v11 = (v10 >> 4) & 2;
      }
      v12 = v11 | 1;
      if ( (v10 & 0x80u) == 0 )
      {
        v12 = v11;
      }
      if ( !v12 )
      {
LABEL_29:
        TransformPointBetweenCoordinateSpaces((__int64)&pt, (__int64)&v14, (__int64)v9, (__int64)this);
        if ( PtInRect((const RECT *)(*((_QWORD *)v9 + 5) + 88LL), pt) )
        {
          if ( !tagWND::PtOutsideClipRgnOrMaxClip(v9, &pt) )
          {
            if ( *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v13) + 21056) + 868LL) != *(_WORD *)(*(_QWORD *)(*((_QWORD *)v9 + 17) + 8LL)
                                                                                                  + 2LL)
              || (*(_BYTE *)(*((_QWORD *)v9 + 5) + 28LL) & 0xF) != 7 )
            {
              return v9;
            }
            v8 = v9;
          }
        }
      }
    }
    v9 = (tagWND *)*((_QWORD *)v9 + 11);
  }
  if ( v8 )
  {
    return v8;
  }
  return this;
}
