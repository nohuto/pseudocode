/*
 * XREFs of ?GetCount@CWallpaperCollection@@QEAAKXZ @ 0x1801D7490
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x1801083B8 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperCollection::GetCount(CWallpaperCollection *this)
{
  _DWORD *v1; // rax
  __int64 result; // rax
  _DWORD *v3; // rdx

  v1 = (_DWORD *)**((_QWORD **)this + 1);
  if ( v1 )
    LODWORD(v1) = *v1;
  result = (unsigned int)((_DWORD)v1 - *((_DWORD *)this + 6));
  v3 = (_DWORD *)*((_QWORD *)this + 2);
  if ( v3 )
    return (unsigned int)(*v3 + result);
  return result;
}
