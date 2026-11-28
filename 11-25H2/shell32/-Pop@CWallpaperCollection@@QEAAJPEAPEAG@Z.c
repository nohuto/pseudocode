/*
 * XREFs of ?Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z @ 0x180599E94
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180100E98 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 */

__int64 __fastcall CWallpaperCollection::Pop(CWallpaperCollection *this, char **a2)
{
  struct _DPA *v4; // rcx
  WCHAR *Ptr; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // esi
  const ITEMIDLIST *v9; // rax

  v4 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v4 && *(int *)v4 > 0 )
  {
    Ptr = (WCHAR *)DPA_GetPtr(v4, 0LL);
    v8 = _AllocString<CTCoAllocPolicy>(v7, v6, Ptr + 5, a2);
    CZeroInitNew::operator delete(Ptr);
    DPA_DeletePtr(*((HDPA *)this + 2), 0);
  }
  else
  {
    *a2 = 0LL;
    v9 = (const ITEMIDLIST *)DPA_GetPtr(**((HDPA **)this + 1), *((unsigned int *)this + 6));
    if ( v9 )
    {
      v8 = SHGetNameFromIDList(v9, SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)a2);
      if ( v8 >= 0 )
        ++*((_DWORD *)this + 6);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)v8;
}
