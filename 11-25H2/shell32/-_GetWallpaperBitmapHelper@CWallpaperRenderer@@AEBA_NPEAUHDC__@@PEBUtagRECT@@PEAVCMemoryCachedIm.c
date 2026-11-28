/*
 * XREFs of ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800F6AD8
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800F6968 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z @ 0x180504000 (-ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800F6F24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wi.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x1800F6FE4 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x1800F7060 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1800F7110 (-CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMA.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x1800F7480 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     McTemplateU0qz_EtwEventWriteTransfer @ 0x1801B920C (McTemplateU0qz_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x180502DB0 (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@.c)
 *     McTemplateU0zqq_EtwEventWriteTransfer @ 0x180507CCC (McTemplateU0zqq_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CWallpaperRenderer::_GetWallpaperBitmapHelper(
        CWallpaperRenderer *this,
        HDC a2,
        const struct tagRECT *a3,
        struct CMemoryCachedImage *a4,
        enum DESKTOP_WALLPAPER_POSITION *a5,
        HBITMAP *a6)
{
  HDC v8; // r12
  char v10; // bl
  __int64 v11; // rax
  __int64 (__fastcall *v12)(CTranscodedImage *__hidden, unsigned int *, unsigned int *); // rax
  unsigned int v13; // eax
  int ImageOrientation; // edx
  __int64 v15; // rcx
  int SystemMetrics; // edi
  __int64 v17; // r9
  __int64 v18; // r8
  HDC DC; // rdi
  __int64 (__fastcall *v20)(struct CMemoryCachedImage *, HDC, __int64, __int64, int, HBITMAP *, int); // rax
  int ScaledDIB; // eax
  int v23; // eax
  __int64 v24; // rcx
  int v25; // eax
  int v26; // edx
  int v27; // ecx
  __int64 v28; // rcx
  float v29; // xmm2_4
  float v30; // xmm0_4
  float v31; // xmm2_4
  float v32; // xmm1_4
  HWND DesktopWindow; // rax
  int v34; // [rsp+30h] [rbp-D0h]
  unsigned int v35; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v36; // [rsp+4Ch] [rbp-B4h] BYREF
  struct tagRECT v37; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v38[528]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v8 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl,
    a2,
    0LL);
  v10 = 0;
  if ( a4 )
  {
    v11 = *(_QWORD *)a4;
    v35 = 0;
    v36 = 0;
    v12 = *(__int64 (__fastcall **)(CTranscodedImage *__hidden, unsigned int *, unsigned int *))(v11 + 32);
    v13 = v12 == CTranscodedImage::GetSize ? CTranscodedImage::GetSize(a4, &v35, &v36) : v12(a4, &v35, &v36);
    if ( wil::details::in1diag3::Log_IfFailedWithExpected(
           retaddr,
           (void *)0x23F9,
           (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
           (const char *)v13,
           1,
           0x8000FFFF) >= 0 )
    {
      ImageOrientation = 0;
      if ( (unsigned int)(*(_DWORD *)a5 - 3) <= 1 )
      {
        v15 = *((_QWORD *)this + 2);
        if ( v15 )
        {
          v37.left = v35;
          v37.top = v36;
          ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v15, &v37, 0LL);
          if ( ImageOrientation == 3 )
            *(_DWORD *)a5 = 5;
        }
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        if ( *(_DWORD *)a5 == 5 && (*((_BYTE *)this + 48) || ImageOrientation == 3) )
        {
          v25 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, _BYTE *, __int64))(*(_QWORD *)a4 + 48LL))(
                  a4,
                  v38,
                  260LL);
          if ( v25 >= 0 )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
              goto LABEL_10;
            McTemplateU0zqq_EtwEventWriteTransfer(v27, v26, (unsigned int)v38, v35, v36);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2412,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)v25);
          }
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          v23 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, _BYTE *, __int64))(*(_QWORD *)a4 + 48LL))(
                  a4,
                  v38,
                  260LL);
          if ( v23 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x241C,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)v23);
          }
          else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            McTemplateU0qz_EtwEventWriteTransfer(
              v24,
              &Shell32_CDesktopWallpaper_WallpaperPosition_Info,
              *(unsigned int *)a5,
              v38);
          }
        }
      }
LABEL_10:
      SystemMetrics = a3->right - a3->left;
      v17 = (unsigned int)(a3->bottom - a3->top);
      if ( *(_DWORD *)a5 == 5 )
      {
        if ( *((_DWORD *)this + 6) == 3 && (v28 = *((_QWORD *)this + 2)) != 0 )
        {
          v37 = 0LL;
          CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
            (CMultimonWallpaperState::CMultimonSpanLayout *)(v28 + 8),
            v35,
            v36,
            &v37);
          SystemMetrics = v37.right - v37.left;
          LODWORD(v17) = v37.bottom - v37.top;
        }
        else
        {
          SystemMetrics = GetSystemMetrics(78);
          LODWORD(v17) = GetSystemMetrics(79);
        }
      }
      else
      {
        if ( *(_DWORD *)a5 == 2 )
        {
          v18 = (unsigned int)SystemMetrics;
          v35 = a3->right - a3->left;
LABEL_15:
          v36 = v17;
LABEL_16:
          DC = v8;
          if ( !v8 )
          {
            DC = GetDC(0LL);
            if ( !DC )
            {
LABEL_21:
              if ( DC != v8 )
              {
                DesktopWindow = GetDesktopWindow();
                ReleaseDC(DesktopWindow, DC);
              }
              return v10;
            }
            v18 = v35;
            v17 = v36;
          }
          v34 = *(_DWORD *)a5;
          v20 = *(__int64 (__fastcall **)(struct CMemoryCachedImage *, HDC, __int64, __int64, int, HBITMAP *, int))(*(_QWORD *)a4 + 40LL);
          if ( (char *)v20 == (char *)CTranscodedImage::CreateScaledDIB )
            ScaledDIB = CTranscodedImage::CreateScaledDIB(a4, DC, v18, v17, 1, a6, v34);
          else
            ScaledDIB = v20(a4, DC, v18, v17, 1, a6, v34);
          if ( ScaledDIB < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x242E,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)ScaledDIB);
          else
            v10 = 1;
          goto LABEL_21;
        }
        if ( *(_DWORD *)a5 != 3 && (unsigned int)(*(_DWORD *)a5 - 4) >= 2 )
        {
          v18 = v35;
          v17 = v36;
          goto LABEL_16;
        }
      }
      v29 = (float)SystemMetrics / (float)(int)v35;
      v30 = (float)(int)v17 / (float)(int)v36;
      if ( *((_DWORD *)this + 6) == 3 )
        v31 = fminf(v29, v30);
      else
        v31 = fmaxf(v29, v30);
      v32 = (float)(int)v35 * v31;
      v18 = (unsigned int)(int)(v32 + 0.5);
      v35 = (int)(v32 + 0.5);
      v17 = (unsigned int)(int)((float)((float)(int)v36 * v31) + 0.5);
      goto LABEL_15;
    }
  }
  return v10;
}
