/*
 * XREFs of ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ
 * Callers:
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z
 * Callees:
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z
 */

void __fastcall CWallpaperRenderer::_UpdateImageColorizationColorHelper(CWallpaperRenderer *this)
{
  int CurrentColorizationImages; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  struct CMemoryCachedImage **v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_QWORD *)this )
  {
    v5 = 0LL;
    v4 = 0;
    if ( CAutoColorization::s_AutoColorEnabled() )
    {
      CurrentColorizationImages = CWallpaperRenderer::_GetCurrentColorizationImages(this, &v5, &v4);
      if ( CurrentColorizationImages >= 0 )
      {
        CAutoColorization::UpdateImageColorizationColor(
          *(CAutoColorization **)this,
          (volatile signed __int32 ***)v5,
          v4);
        LocalFree(v5);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          10173LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)CurrentColorizationImages);
      }
    }
  }
}
