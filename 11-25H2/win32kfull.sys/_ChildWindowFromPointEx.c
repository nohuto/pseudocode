/*
 * XREFs of _ChildWindowFromPointEx
 * Callers:
 *     ?xxxQueryDropObject@@YAPEAUtagCURSOR@@PEAUtagWND@@PEAUtagDROPSTRUCT@@@Z
 *     NtUserChildWindowFromPointEx
 * Callees:
 *     ?LayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     ?PtOutsideClipRgnOrMaxClip@tagWND@@QEBA_NAEBUtagPOINT@@@Z
 *     _GetDesktopWindow
 */

struct tagWND *__fastcall ChildWindowFromPointEx(tagWND **a1, struct tagPOINT a2, char a3)
{
  unsigned int v5; // eax
  tagWND *v6; // rcx
  int x; // eax
  __int64 y; // r8
  tagWND *v9; // rcx
  struct tagPOINT v10; // rdx
  __int64 v11; // rcx
  tagWND *v12; // rcx
  tagWND *i; // rbx
  unsigned int v14; // r8d
  int v15; // edx
  int v16; // eax
  _DWORD *v17; // rax
  struct tagPOINT v19; // [rsp+40h] [rbp+20h] BYREF
  struct tagPOINT v20; // [rsp+48h] [rbp+28h] BYREF

  v20 = a2;
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))W32GetCurrentThreadDpiAwarenessContext)(a1, a2);
  if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)a1, v5) )
  {
    TransformPointBetweenCoordinateSpaces((__int64)&v20, (__int64)&v20, (__int64)a1, 0LL);
  }
  if ( a1 == (tagWND **)GetDesktopWindow((__int64)a1) )
  {
    y = (unsigned int)v20.y;
    x = v20.x;
  }
  else
  {
    v6 = a1[5];
    if ( (*((_BYTE *)v6 + 26) & 0x40) != 0 )
    {
      x = *((_DWORD *)v6 + 28) - v20.x;
    }
    else
    {
      x = *((_DWORD *)v6 + 26) + v20.x;
    }
    v20.x = x;
    y = (unsigned int)(*((_DWORD *)v6 + 27) + v20.y);
    v20.y += *((_DWORD *)v6 + 27);
  }
  v9 = a1[5];
  v10 = v20;
  v19 = v20;
  if ( x < *((_DWORD *)v9 + 26)
    || x >= *((_DWORD *)v9 + 28)
    || v20.y < *((_DWORD *)v9 + 27)
    || v20.y >= *((_DWORD *)v9 + 29) )
  {
    return 0LL;
  }
  v11 = *((_QWORD *)v9 + 21);
  if ( v11 )
  {
    if ( !(unsigned int)GrePtInRegion(v11, (unsigned int)x, y) )
    {
      return 0LL;
    }
    v10 = v20;
  }
  v12 = a1[5];
  if ( (*((_BYTE *)v12 + 26) & 8) != 0 && (*((_DWORD *)v12 + 58) & 2) == 0 && !LayerHitTest((struct tagWND *)a1, v10) )
  {
    return 0LL;
  }
  for ( i = a1[14]; i; i = (tagWND *)*((_QWORD *)i + 11) )
  {
    TransformPointBetweenCoordinateSpaces((__int64)&v20, (__int64)&v19, (__int64)i, (__int64)a1);
    if ( (a3 & 1) == 0 )
    {
      goto LABEL_49;
    }
    if ( (*(_BYTE *)(*((_QWORD *)i + 5) + 31LL) & 0x10) != 0 )
    {
      if ( !(unsigned int)IsWindowDesktopComposed((__int64)i) )
      {
        goto LABEL_49;
      }
      v14 = *(unsigned __int8 *)(*((_QWORD *)i + 5) + 233LL);
      v15 = (v14 >> 4) & 2 | 1;
      if ( (v14 & 0x40) == 0 )
      {
        v15 = (v14 >> 4) & 2;
      }
      v16 = v15 | 1;
      if ( (v14 & 0x80u) == 0 )
      {
        v16 = v15;
      }
      if ( !v16 )
      {
LABEL_49:
        if ( ((a3 & 2) == 0 || (*(_BYTE *)(*((_QWORD *)i + 5) + 31LL) & 8) == 0)
          && ((a3 & 4) == 0 || (*(_BYTE *)(*((_QWORD *)i + 5) + 24LL) & 0x20) == 0) )
        {
          v17 = (_DWORD *)*((_QWORD *)i + 5);
          if ( v20.x >= v17[22]
            && v20.x < v17[24]
            && v20.y >= v17[23]
            && v20.y < v17[25]
            && !tagWND::PtOutsideClipRgnOrMaxClip(i, &v20)
            && ((*(_BYTE *)(*((_QWORD *)i + 5) + 26LL) & 8) == 0
             || (*((_DWORD *)a1[5] + 58) & 2) != 0
             || LayerHitTest(i, v20)) )
          {
            return i;
          }
        }
      }
    }
  }
  return (struct tagWND *)a1;
}
