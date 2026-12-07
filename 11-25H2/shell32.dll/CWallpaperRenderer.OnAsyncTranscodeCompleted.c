/*
 * XREFs of ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z
 * Callers:
 *     ?Invoke@?$delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_IsAnyAsyncTranscodePending@CWallpaperRenderer@@AEBA_NXZ
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::OnAsyncTranscodeCompleted(CWallpaperRenderer *this, unsigned int **a2)
{
  size_t *v4; // r8
  unsigned int *v5; // rdi
  unsigned int *v6; // rax
  std::_Ref_count_base *v7; // rsi
  const char *v8; // r9
  struct CTranscodedImage *v9; // rbp
  int v10; // eax
  char IsAnyAsyncTranscodePending; // al
  HWND v12; // rcx
  HWND v13; // rcx
  int **v14; // rax
  int v15; // r15d
  int i; // r14d
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  v5 = *a2;
  v6 = a2[1];
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v6 + 2);
  }
  v7 = (std::_Ref_count_base *)a2[1];
  v8 = (const char *)*v5;
  if ( (int)v8 >= 0 )
  {
    if ( (v5[464] & 0x80000000) == 0 )
    {
      v14 = (int **)*((_QWORD *)this + 2);
      if ( v14 )
      {
        if ( *v14 )
        {
          v15 = **v14;
        }
        else
        {
          v15 = 0;
        }
        for ( i = 0; i < v15; ++i )
        {
          v9 = (struct CTranscodedImage *)*((_QWORD *)v5 + 299);
          if ( CMultimonWallpaperState::GetImageAt(*((HDPA **)this + 2), i) == v9 )
          {
            goto LABEL_8;
          }
        }
      }
    }
    else if ( *((_QWORD *)this + 1) )
    {
      v9 = (struct CTranscodedImage *)*((_QWORD *)v5 + 299);
      if ( *((struct CTranscodedImage **)this + 1) == v9 )
      {
LABEL_8:
        if ( v9 )
        {
          v10 = CTranscodedImage::_CommitTranscodeResult(
                  v9,
                  (const struct CTranscodedImage::AsyncTranscodeResult *)v5,
                  v4);
          if ( v10 >= 0 && v10 != 1 )
          {
            CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
          }
          *((_BYTE *)this + 296) = 1;
        }
      }
    }
    IsAnyAsyncTranscodePending = CWallpaperRenderer::_IsAnyAsyncTranscodePending(this);
    if ( *((_BYTE *)this + 296) && !IsAnyAsyncTranscodePending )
    {
      *((_BYTE *)this + 296) = 0;
      CWallpaperRenderer::Invalidate(this);
      v12 = (HWND)*((_QWORD *)this + 5);
      if ( v12 && IsWindow(v12) )
      {
        PostMessageW(*((HWND *)this + 5), 0x34u, 4uLL, 1LL);
      }
      v13 = (HWND)*((_QWORD *)this + 4);
      if ( v13 && IsWindow(v13) )
      {
        InvalidateRect(*((HWND *)this + 4), 0LL, 1);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      11384LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      v8,
      (unsigned __int64)"Failed to process %ls",
      (const char *)v5 + 524,
      v5,
      v7);
  }
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
}
