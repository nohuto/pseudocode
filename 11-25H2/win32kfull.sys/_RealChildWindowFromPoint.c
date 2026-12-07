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
  tagWND *v2; // rdi
  unsigned int v3; // eax
  __int64 DesktopWindow; // rax
  char *v5; // rdx
  __int64 v6; // rcx
  tagWND *v8; // rsi
  tagWND *v9; // rbx
  unsigned int v10; // r8d
  int v11; // edx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  POINT v15; // [rsp+40h] [rbp+20h] BYREF
  POINT pt; // [rsp+48h] [rbp+28h] BYREF

  pt = a2;
  v2 = this;
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))W32GetCurrentThreadDpiAwarenessContext)(this, a2);
  if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v2, v3) )
  {
    TransformPointBetweenCoordinateSpaces((__int64)&pt, (__int64)&pt, (__int64)v2, 0LL);
  }
  DesktopWindow = GetDesktopWindow((__int64)v2);
  v5 = (char *)v2 + 40;
  if ( v2 != (tagWND *)DesktopWindow )
  {
    v6 = *(_QWORD *)v5;
    pt.x += *(_DWORD *)(*(_QWORD *)v5 + 104LL);
    pt.y += *(_DWORD *)(v6 + 108);
  }
  if ( !PtInRect((const RECT *)(*(_QWORD *)v5 + 104LL), pt) || tagWND::PtOutsideClipRgnOrMaxClip(v2, &pt) )
  {
    return 0LL;
  }
  v8 = 0LL;
  v9 = (tagWND *)*((_QWORD *)v2 + 14);
  v15 = pt;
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
        TransformPointBetweenCoordinateSpaces((__int64)&pt, (__int64)&v15, (__int64)v9, (__int64)v2);
        if ( PtInRect((const RECT *)(*((_QWORD *)v9 + 5) + 88LL), pt) )
        {
          if ( !tagWND::PtOutsideClipRgnOrMaxClip(v9, &pt) )
          {
            if ( *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v13) + 21056) + 868LL) != *(_WORD *)(*(_QWORD *)(*((_QWORD *)v9 + 17) + 8LL) + 2LL)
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
  return v2;
}
