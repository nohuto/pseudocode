/*
 * XREFs of ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x1805058E0
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x18015807C (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z @ 0x180500DC4 (-ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1801EF5B4 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 *     ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z @ 0x18022BF64 (-HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::_GetCurrentColorizationImages(
        CWallpaperRenderer *this,
        struct CMemoryCachedImage ***a2,
        unsigned int *a3)
{
  unsigned int **v5; // rbx
  unsigned int *v7; // rbx
  unsigned int v8; // ebx
  void *v9; // rcx
  int v10; // ebp
  int v11; // ecx
  int v12; // r14d
  char v13; // r15
  struct CTranscodedImage *ImageAt; // rax
  struct CMemoryCachedImage *v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0;
  v5 = (unsigned int **)*((_QWORD *)this + 2);
  if ( v5 )
  {
    v7 = *v5;
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  *a2 = 0LL;
  v18 = 0LL;
  v10 = ULongLongMult((int)v8, 8uLL, &v18);
  if ( v10 >= 0 )
    v10 = CTLocalAllocPolicy::Alloc(v9, 64, v18, (void **)a2);
  if ( v10 >= 0 )
  {
    if ( !*((_QWORD *)this + 2) )
      goto LABEL_30;
    v11 = *((_DWORD *)this + 6);
    if ( ((v11 - 1) & 0xFFFFFFFB) == 0 || *((_BYTE *)this + 48) && (unsigned int)(v11 - 3) <= 1 )
      goto LABEL_30;
    v12 = v8 - 1;
    v13 = 0;
    if ( (int)(v8 - 1) >= 0 )
    {
      do
      {
        if ( *a3 >= v8 )
          break;
        if ( CMultimonWallpaperState::HasMonitorAt(*((HDPA **)this + 2), v12) )
        {
          ImageAt = CMultimonWallpaperState::GetImageAt(*((HDPA **)this + 2), v12);
          if ( ImageAt && *((_WORD *)ImageAt + 20) )
            (*a2)[(*a3)++] = ImageAt;
          else
            v13 = 1;
        }
        --v12;
      }
      while ( v12 >= 0 );
      if ( v13 )
      {
LABEL_30:
        if ( *a3 < v8 )
        {
          v15 = (struct CMemoryCachedImage *)*((_QWORD *)this + 1);
          if ( v15 )
          {
            if ( *((_WORD *)v15 + 20) )
              (*a2)[(*a3)++] = v15;
          }
        }
      }
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2794,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v10);
  }
  return (unsigned int)v10;
}
