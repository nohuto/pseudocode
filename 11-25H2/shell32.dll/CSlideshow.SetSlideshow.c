/*
 * XREFs of ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 */

__int64 __fastcall CSlideshow::SetSlideshow(CSlideshow *this, struct CFileSource *a2, unsigned __int16 *a3)
{
  LPVOID v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int *v9; // r8
  struct CFileSource **v10; // rdi
  int v11; // ebx

  *((_BYTE *)this + 56) &= ~0x20u;
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (struct CFileSource **)v6;
  if ( !v6 )
  {
    return (unsigned int)-2147024882;
  }
  *(_QWORD *)v6 = 0LL;
  *((_QWORD *)v6 + 1) = 0LL;
  v11 = 0;
  *((_QWORD *)v6 + 1) = 0LL;
  *(_QWORD *)v6 = a2;
  if ( !a3 || (v11 = _AllocString<CTCoAllocPolicy>(v8, v7, a3, (char **)v6 + 1), v11 >= 0) )
  {
    if ( !*v10 )
    {
      return (unsigned int)CSlideshow::_Refresh(this, v10, v9);
    }
    _InterlockedIncrement((volatile signed __int32 *)*v10);
  }
  if ( v11 >= 0 )
  {
    return (unsigned int)CSlideshow::_Refresh(this, v10, v9);
  }
  CSetSlideshowState::`scalar deleting destructor'((CSetSlideshowState *)v10);
  return (unsigned int)v11;
}
