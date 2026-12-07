/*
 * XREFs of ?AutospanSupported@CMultimonWallpaperState@@QEBA_N_N@Z
 * Callers:
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z
 * Callees:
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 *     DPA_GetPtr
 */

char __fastcall CMultimonWallpaperState::AutospanSupported(CMultimonWallpaperState *this, char a2)
{
  char v2; // bl
  int i; // edi
  struct _DPA *v5; // rcx
  int v6; // eax
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rax

  v2 = *((_BYTE *)this + 328);
  if ( !a2 )
  {
    for ( i = 0; v2; ++i )
    {
      v5 = *(struct _DPA **)this;
      if ( *(_QWORD *)this )
      {
        v6 = *(_DWORD *)v5;
      }
      else
      {
        v6 = 0;
        v5 = 0LL;
      }
      if ( i >= v6 )
      {
        break;
      }
      Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(v5, i);
      if ( *((_QWORD *)Ptr + 359) && !CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, 0) )
      {
        return 0;
      }
    }
  }
  return v2;
}
