/*
 * XREFs of ?GetNextLayeredWindow@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     ?ReorderChildrenSpriteList@@YAXPEAUtagWND@@0@Z
 *     TrackLayeredZorder
 *     zzzComposeDesktop
 * Callees:
 *     ?GetNextLayeredWindowSubtree@@YAPEAUtagWND@@PEAU1@@Z
 *     IsDesktopWindow
 *     IsMessageParentWindow
 */

struct tagWND *__fastcall GetNextLayeredWindow(struct tagWND *a1)
{
  struct tagWND *NextLayeredWindowSubtree; // r10
  int v3; // eax
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // r9
  __int64 v7; // r11
  __int64 v8; // r9

  NextLayeredWindowSubtree = 0LL;
  while ( a1 )
  {
    LOBYTE(v3) = IsDesktopWindow((__int64)a1);
    if ( v3 )
    {
      break;
    }
    LOBYTE(v5) = IsMessageParentWindow(v4);
    if ( v5 )
    {
      break;
    }
    if ( v6 != v7 && (*(_BYTE *)(*(_QWORD *)(v6 + 40) + 26LL) & 8) != 0 )
    {
      return (struct tagWND *)v6;
    }
    NextLayeredWindowSubtree = GetNextLayeredWindowSubtree(*(struct tagWND ***)(v6 + 88));
    if ( NextLayeredWindowSubtree )
    {
      return NextLayeredWindowSubtree;
    }
    a1 = *(struct tagWND **)(v8 + 104);
  }
  return NextLayeredWindowSubtree;
}
