/*
 * XREFs of ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z @ 0x180503640
 * Callers:
 *     ?Invoke@?$delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@UEAAHXZ @ 0x1805031E0 (-Invoke@-$delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180148318 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x18015807C (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1801EF5B4 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EFB14 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTransc_ea_1801EFB14.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180271BF8 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x180504CCC (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 *     ?_IsAnyAsyncTranscodePending@CWallpaperRenderer@@AEBA_NXZ @ 0x180505D5C (-_IsAnyAsyncTranscodePending@CWallpaperRenderer@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::OnAsyncTranscodeCompleted(CWallpaperRenderer *this, unsigned int **a2)
{
  unsigned int *v4; // rdi
  unsigned int *v5; // rax
  std::_Ref_count_base *v6; // rsi
  const char *v7; // r9
  struct CTranscodedImage *v8; // rbp
  int v9; // eax
  bool IsAnyAsyncTranscodePending; // al
  HWND v11; // rcx
  HWND v12; // rcx
  int **v13; // rax
  int v14; // r15d
  int i; // r14d
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  v4 = *a2;
  v5 = a2[1];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)v5 + 2);
  v6 = (std::_Ref_count_base *)a2[1];
  v7 = (const char *)*v4;
  if ( (int)v7 >= 0 )
  {
    if ( (v4[464] & 0x80000000) == 0 )
    {
      v13 = (int **)*((_QWORD *)this + 2);
      if ( v13 )
      {
        if ( *v13 )
          v14 = **v13;
        else
          v14 = 0;
        for ( i = 0; i < v14; ++i )
        {
          v8 = (struct CTranscodedImage *)*((_QWORD *)v4 + 299);
          if ( CMultimonWallpaperState::GetImageAt(*((HDPA **)this + 2), i) == v8 )
            goto LABEL_8;
        }
      }
    }
    else if ( *((_QWORD *)this + 1) )
    {
      v8 = (struct CTranscodedImage *)*((_QWORD *)v4 + 299);
      if ( *((struct CTranscodedImage **)this + 1) == v8 )
      {
LABEL_8:
        if ( v8 )
        {
          v9 = CTranscodedImage::_CommitTranscodeResult(v8, (const struct CTranscodedImage::AsyncTranscodeResult *)v4);
          if ( v9 >= 0 && v9 != 1 )
            CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
          *((_BYTE *)this + 296) = 1;
        }
      }
    }
    IsAnyAsyncTranscodePending = CWallpaperRenderer::_IsAnyAsyncTranscodePending(this);
    if ( *((_BYTE *)this + 296) && !IsAnyAsyncTranscodePending )
    {
      *((_BYTE *)this + 296) = 0;
      CWallpaperRenderer::Invalidate(this);
      v11 = (HWND)*((_QWORD *)this + 5);
      if ( v11 && IsWindow(v11) )
        PostMessageW(*((HWND *)this + 5), 0x34u, 4uLL, 1LL);
      v12 = (HWND)*((_QWORD *)this + 4);
      if ( v12 && IsWindow(v12) )
        InvalidateRect(*((HWND *)this + 4), 0LL, 1);
    }
  }
  else
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      11384LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      v7,
      (unsigned __int64)"Failed to process %ls",
      (const char *)v4 + 524,
      v4,
      v6);
  }
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
}
