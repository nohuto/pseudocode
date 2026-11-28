/*
 * XREFs of ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18001AF90
 * Callers:
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18001AA40 (-CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x18001B358 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x18001B414 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x18001B4F8 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int hSection; // [rsp+20h] [rbp-81h]
  int hSectiona; // [rsp+20h] [rbp-81h]
  struct IWICBitmapSource *v32; // [rsp+40h] [rbp-61h] BYREF
  struct IWICBitmapSource *v33; // [rsp+48h] [rbp-59h] BYREF
  struct IWICMetadataQueryReader *v34; // [rsp+50h] [rbp-51h] BYREF
  __int64 v35; // [rsp+58h] [rbp-49h] BYREF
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
      v26 = 323LL;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 32);
      v35 = 0LL;
      ImageResources = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 88LL))(v12, &v35);
      v10 = ImageResources;
      if ( ImageResources >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v35 + 64LL))(
                v35,
                *(_QWORD *)(a1 + 24),
                (unsigned int)v8,
                (unsigned int)v6);
        v10 = v13;
        if ( v13 < 0 )
        {
          v27 = 330LL;
        }
        else
        {
          v14 = *(_QWORD *)(a1 + 32);
          v33 = 0LL;
          v13 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource **))(*(_QWORD *)v14 + 80LL))(v14, &v33);
          v10 = v13;
          if ( v13 >= 0 )
          {
            hSectiona = 0;
            v15 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int64, GUID *, _QWORD))v33->lpVtbl[1].QueryInterface)(
                    v33,
                    v35,
                    &GUID_WICPixelFormat32bppBGR,
                    0LL);
            v10 = v15;
            if ( v15 < 0 )
            {
              v28 = (unsigned int)v15;
              v29 = 337LL;
            }
            else
            {
              v16 = *(struct IWICBitmapDecoder **)(a1 + 16);
              v32 = 0LL;
              if ( !WICIsOrientationSupported(v16) )
              {
                v19 = v33;
                ((void (__fastcall *)(struct IWICBitmapSource *))v33->lpVtbl->AddRef)(v33);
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
                    (void *)0x16B,
                    (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                    (const char *)0x8007000ELL,
                    hSectiona);
                  goto LABEL_20;
                }
                v21 = 4 * v8;
                if ( (unsigned __int64)(4 * v8) <= 0xFFFFFFFF )
                {
                  if ( v6 * (unsigned __int64)v21 <= 0xFFFFFFFF )
                  {
                    hSectiona = (int)ppvBits;
                    v25 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD, _QWORD))v19->lpVtbl->CopyPixels)(
                            v19,
                            0LL,
                            v21);
                    v10 = v25;
                    if ( v25 >= 0 )
                      goto LABEL_20;
                    v23 = (unsigned int)v25;
                    v22 = 374LL;
LABEL_19:
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)v22,
                      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                      (const char *)v23,
                      hSectiona);
                    DeleteObject(*a6);
                    *a6 = 0LL;
LABEL_20:
                    if ( !*a6 )
                      v10 = -2147467259;
                    ((void (__fastcall *)(struct IWICBitmapSource *))v19->lpVtbl->Release)(v19);
                    goto LABEL_23;
                  }
                  v22 = 372LL;
                }
                else
                {
                  v22 = 369LL;
                }
                v10 = -2147024362;
                v23 = 2147942934LL;
                goto LABEL_19;
              }
              v17 = *(_QWORD *)(a1 + 24);
              v34 = 0LL;
              v18 = (*(__int64 (__fastcall **)(__int64, struct IWICMetadataQueryReader **))(*(_QWORD *)v17 + 64LL))(
                      v17,
                      &v34);
              v10 = v18;
              if ( v18 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x159,
                  (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)(unsigned int)v18,
                  0);
              }
              else
              {
                v10 = WICCreateOrientedBitmapSource(*(struct IWICImagingFactory **)(a1 + 32), v33, v34, &v32);
                ((void (__fastcall *)(struct IWICMetadataQueryReader *))v34->lpVtbl->Release)(v34);
                if ( (v10 & 0x80000000) == 0 )
                {
                  v19 = v32;
                  goto LABEL_11;
                }
              }
              v28 = v10;
              v29 = 357LL;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v29,
              (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v28,
              hSectiona);
LABEL_23:
            ((void (__fastcall *)(struct IWICBitmapSource *))v33->lpVtbl->Release)(v33);
LABEL_24:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
            return v10;
          }
          v27 = 334LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v27,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v13,
          a5);
        goto LABEL_24;
      }
      v26 = 327LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v26,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)ImageResources,
      hSection);
  }
  return v10;
}
