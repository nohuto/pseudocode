/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 * Callees:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 *     DPA_GetPtr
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
  {
    LODWORD(v3) = *v3;
  }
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
