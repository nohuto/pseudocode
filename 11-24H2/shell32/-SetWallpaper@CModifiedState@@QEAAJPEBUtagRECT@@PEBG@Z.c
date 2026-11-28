/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z @ 0x1804FFBE8
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180501404 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804FF9CC (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CModifiedState::SetWallpaper(CModifiedState *this, RECT *lprc2, unsigned __int16 *a3)
{
  _DWORD *v3; // rbx
  unsigned int v7; // esi
  int i; // ebx
  const RECT *Ptr; // rax
  char *v10; // rax

  v3 = (_DWORD *)*((_QWORD *)this + 3);
  v7 = -2147024809;
  if ( v3 )
    LODWORD(v3) = *v3;
  for ( i = (_DWORD)v3 - 1; i >= 0; --i )
  {
    Ptr = (const RECT *)DPA_GetPtr(*((HDPA *)this + 3), i);
    if ( EqualRect(Ptr + 16, lprc2) )
    {
      v10 = (char *)DPA_GetPtr(*((HDPA *)this + 3), i);
      return (unsigned int)CModifiedState::SetWallpaper((CFileSource **)this, v10, a3);
    }
  }
  return v7;
}
