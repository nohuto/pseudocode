/*
 * XREFs of ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1800F7650
 * Callers:
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1800F7110 (-CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x1800F7A18 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x1800F7AD4 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1800F7BB8 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMemoryCachedImage::CreateScaledDIB(
        __int64 a1,
        HDC a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        HGDIOBJ *a6)
{
  __int64 v6; // r13
  __int64 v8; // r12
  unsigned int v10; // ebx
  int ImageResources; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  struct IWICBitmapDecoder *v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  struct IWICBitmapSource *v19; // r14
  HDC DC; // rsi
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r9
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rdx
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  struct IWICBitmapSource *v30; // [rsp+40h] [rbp-61h] BYREF
  struct IWICBitmapSource *v31; // [rsp+48h] [rbp-59h] BYREF
  struct IWICMetadataQueryReader *v32; // [rsp+50h] [rbp-51h] BYREF
  __int64 v33; // [rsp+58h] [rbp-49h] BYREF
  void *ppvBits; // [rsp+60h] [rbp-41h] BYREF
  BITMAPINFO pbmi; // [rsp+68h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  v6 = a4;
  v8 = a3;
  v10 = -2147418113;
  ppvBits = 0LL;
  *a6 = 0LL;
  if ( *(_BYTE *)(a1 + 592) )
  {
    ImageResources = CMemoryCachedImage::_CreateImageResources((CMemoryCachedImage *)a1, a2);
    v10 = ImageResources;
    if ( ImageResources < 0 )
    {
      v26 = 347LL;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 32);
      v33 = 0LL;
      ImageResources = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 88LL))(v12, &v33);
      v10 = ImageResources;
      if ( ImageResources >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v33 + 64LL))(
                v33,
                *(_QWORD *)(a1 + 24),
                (unsigned int)v8,
                (unsigned int)v6,
                a5);
        v10 = v13;
        if ( v13 < 0 )
        {
          v27 = 354LL;
        }
        else
        {
          v14 = *(_QWORD *)(a1 + 32);
          v31 = 0LL;
          v13 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource **))(*(_QWORD *)v14 + 80LL))(v14, &v31);
          v10 = v13;
          if ( v13 >= 0 )
          {
            v15 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int64, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))v31->lpVtbl[1].QueryInterface)(
                    v31,
                    v33,
                    &GUID_WICPixelFormat32bppBGR,
                    0LL,
                    0LL,
                    0LL,
                    0);
            v10 = v15;
            if ( v15 < 0 )
            {
              v28 = (unsigned int)v15;
              v29 = 361LL;
            }
            else
            {
              v16 = *(struct IWICBitmapDecoder **)(a1 + 16);
              v30 = 0LL;
              if ( !WICIsOrientationSupported(v16) )
              {
                v19 = v31;
                ((void (__fastcall *)(struct IWICBitmapSource *))v31->lpVtbl->AddRef)(v31);
LABEL_11:
                *a6 = 0LL;
                memset(&pbmi.bmiHeader.biCompression, 0, 28);
                pbmi.bmiHeader.biSize = 40;
                pbmi.bmiHeader.biWidth = v8;
                pbmi.bmiHeader.biHeight = -(int)v6;
                *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
                if ( a2 )
                {
                  DC = a2;
                }
                else
                {
                  DC = GetDC(0LL);
                  if ( !DC )
                    goto LABEL_15;
                }
                *a6 = CreateDIBSection(DC, &pbmi, 0, &ppvBits, 0LL, 0);
                if ( a2 != DC )
                  ReleaseDC(0LL, DC);
LABEL_15:
                if ( !*a6 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x183,
                    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                    (const char *)0x8007000ELL);
                  goto LABEL_20;
                }
                v21 = 4 * v8;
                if ( (unsigned __int64)(4 * v8) <= 0xFFFFFFFF )
                {
                  if ( v6 * (unsigned __int64)v21 <= 0xFFFFFFFF )
                  {
                    v25 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD, _QWORD))v19->lpVtbl->CopyPixels)(
                            v19,
                            0LL,
                            v21);
                    v10 = v25;
                    if ( v25 >= 0 )
                      goto LABEL_20;
                    v23 = (unsigned int)v25;
                    v22 = 398LL;
LABEL_19:
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)v22,
                      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                      (const char *)v23);
                    DeleteObject(*a6);
                    *a6 = 0LL;
LABEL_20:
                    if ( !*a6 )
                      v10 = -2147467259;
                    ((void (__fastcall *)(struct IWICBitmapSource *))v19->lpVtbl->Release)(v19);
                    goto LABEL_23;
                  }
                  v22 = 396LL;
                }
                else
                {
                  v22 = 393LL;
                }
                v10 = -2147024362;
                v23 = 2147942934LL;
                goto LABEL_19;
              }
              v17 = *(_QWORD *)(a1 + 24);
              v32 = 0LL;
              v18 = (*(__int64 (__fastcall **)(__int64, struct IWICMetadataQueryReader **))(*(_QWORD *)v17 + 64LL))(
                      v17,
                      &v32);
              v10 = v18;
              if ( v18 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x171,
                  (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)(unsigned int)v18);
              }
              else
              {
                v10 = WICCreateOrientedBitmapSource(*(struct IWICImagingFactory **)(a1 + 32), v31, v32, &v30);
                ((void (__fastcall *)(struct IWICMetadataQueryReader *))v32->lpVtbl->Release)(v32);
                if ( (v10 & 0x80000000) == 0 )
                {
                  v19 = v30;
                  goto LABEL_11;
                }
              }
              v28 = v10;
              v29 = 381LL;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v29,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v28);
LABEL_23:
            ((void (__fastcall *)(struct IWICBitmapSource *))v31->lpVtbl->Release)(v31);
LABEL_24:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
            return v10;
          }
          v27 = 358LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v27,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_24;
      }
      v26 = 351LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v26,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)ImageResources);
  }
  return v10;
}
