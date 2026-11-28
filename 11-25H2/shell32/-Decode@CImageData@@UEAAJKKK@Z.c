/*
 * XREFs of ?Decode@CImageData@@UEAAJKKK@Z @ 0x180113480
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180438600 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x1801138C0 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?Resume@CDecodeStream@@QEAAJH@Z @ 0x1801138D8 (-Resume@CDecodeStream@@QEAAJH@Z.c)
 *     ?GetFrameCount@Image@Gdiplus@@QEAAIPEBU_GUID@@@Z @ 0x180113B18 (-GetFrameCount@Image@Gdiplus@@QEAAIPEBU_GUID@@@Z.c)
 *     ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ @ 0x180113B70 (-GetPixelFormat@Image@Gdiplus@@QEAAHXZ.c)
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x180113BC8 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x180128020 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x180192808 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x180192860 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetPropertyItem@Image@Gdiplus@@QEAA?AW4Status@2@KIPEAVPropertyItem@2@@Z @ 0x180437D28 (-GetPropertyItem@Image@Gdiplus@@QEAA-AW4Status@2@KIPEAVPropertyItem@2@@Z.c)
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x180437D5C (-GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z.c)
 *     ?GetThumbnailImage@Image@Gdiplus@@QEAAPEAV12@IIP6AHPEAX@Z0@Z @ 0x180437F3C (-GetThumbnailImage@Image@Gdiplus@@QEAAPEAV12@IIP6AHPEAX@Z0@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x180438F30 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageData::Decode(CImageData *this, int a2, int a3, int a4)
{
  int v4; // edi
  int v6; // ebp
  __int64 v7; // r14
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r14
  _QWORD *v11; // r15
  int ImageRawFormat; // eax
  __int64 v13; // rax
  unsigned int FrameCount; // eax
  int PixelFormat; // r14d
  __int64 result; // rax
  __int64 Width; // r14
  int Height; // eax
  int (*v19)(void *); // r9
  __int64 v20; // rdx
  int v21; // eax
  bool v22; // cc
  struct Image *ThumbnailImage; // r14
  void (__fastcall ***v24)(_QWORD, __int64); // rcx
  unsigned int v25; // eax
  Gdiplus::Image *v26; // rcx
  unsigned int PropertyItemSize; // eax
  unsigned int v28; // r14d
  HLOCAL v29; // rax
  bool v30; // zf
  VARIANTARG pvarg; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  if ( !*((_DWORD *)this + 20) )
    return 2147500037LL;
  if ( !*((_DWORD *)this + 21) )
  {
    *((_DWORD *)this + 22) = a2;
    *((_DWORD *)this + 23) = a3;
    *((_DWORD *)this + 24) = a4;
    v6 = CDecodeStream::Resume(*((CDecodeStream **)this + 9), a2 & 2);
    if ( v6 >= 0 )
    {
      v7 = GdipAlloc(24LL);
      if ( v7 )
      {
        v8 = *((_QWORD *)this + 9);
        *(_QWORD *)v7 = &Gdiplus::Image::`vftable';
        *(_QWORD *)(v7 + 8) = 0LL;
        *(_DWORD *)(v7 + 16) = GdipLoadImageFromStreamICM(v8);
      }
      else
      {
        v7 = 0LL;
      }
      *((_QWORD *)this + 13) = v7;
      if ( v7 )
      {
        v9 = *(_DWORD *)(v7 + 16);
        *(_DWORD *)(v7 + 16) = 0;
        v10 = *((_QWORD *)this + 13);
        if ( v9 )
        {
          if ( v10 )
            (**(void (__fastcall ***)(_QWORD, __int64))v10)(*((_QWORD *)this + 13), 1LL);
          *((_QWORD *)this + 13) = 0LL;
        }
        else
        {
          *((_DWORD *)this + 35) = 1;
          if ( (*((_BYTE *)this + 88) & 1) == 0 )
          {
            v11 = (_QWORD *)((char *)this + 144);
            ImageRawFormat = GdipGetImageRawFormat(*(_QWORD *)(v10 + 8), (char *)this + 144);
            if ( ImageRawFormat )
              *(_DWORD *)(v10 + 16) = ImageRawFormat;
            v13 = *v11 - ImageFormatTIFF;
            if ( *v11 == ImageFormatTIFF )
              v13 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
            if ( !v13 )
            {
              memset(&pvarg, 0, sizeof(pvarg));
              if ( CImageData::_GetProperty(this, 0x8769u, &pvarg, 0x13u) >= 0 )
              {
                *((_DWORD *)this + 35) = 0;
                VariantClear(&pvarg);
              }
            }
            FrameCount = Gdiplus::Image::GetFrameCount(*((Gdiplus::Image **)this + 13), &FrameDimensionPage);
            *((_DWORD *)this + 40) = FrameCount;
            if ( FrameCount <= 1 )
            {
              v25 = Gdiplus::Image::GetFrameCount(*((Gdiplus::Image **)this + 13), &FrameDimensionTime);
              *((_DWORD *)this + 40) = v25;
              if ( v25 > 1 )
              {
                v26 = (Gdiplus::Image *)*((_QWORD *)this + 13);
                *((_DWORD *)this + 32) = 1;
                PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(v26, 0x5100u);
                v28 = PropertyItemSize;
                if ( PropertyItemSize )
                {
                  v29 = LocalAlloc(0x40u, PropertyItemSize);
                  *((_QWORD *)this + 21) = v29;
                  if ( v29 )
                  {
                    if ( (unsigned int)Gdiplus::Image::GetPropertyItem(*((_QWORD *)this + 13), 20736LL, v28, v29) )
                    {
                      LocalFree(*((HLOCAL *)this + 21));
                      *((_QWORD *)this + 21) = 0LL;
                    }
                  }
                }
              }
            }
            *(_DWORD *)(*((_QWORD *)this + 13) + 16LL) = 0;
            if ( !*((_DWORD *)this + 40) )
              *((_DWORD *)this + 40) = 1;
            if ( *((_DWORD *)this + 32) )
            {
              memset(&pvarg, 0, sizeof(pvarg));
              if ( CImageData::_GetProperty(this, 0x5101u, &pvarg, 0x13u) >= 0 )
              {
                v30 = pvarg.lVal == 0;
                *((_DWORD *)this + 34) = pvarg.lVal;
                *((_DWORD *)this + 33) = v30;
                VariantClear(&pvarg);
              }
            }
            PixelFormat = Gdiplus::Image::GetPixelFormat(*((Gdiplus::Image **)this + 13));
            if ( *((_DWORD *)this + 35) )
            {
              if ( !*((_DWORD *)this + 32)
                && (int)CEncoderInfo::_GetEncoderFromFormat(
                          (CImageData *)((char *)this + 32),
                          (const struct _GUID *)this + 9,
                          0LL) >= 0
                && (PixelFormat & 0x100000) == 0 )
              {
                v4 = 1;
              }
              *((_DWORD *)this + 35) = v4;
            }
            goto LABEL_22;
          }
          Width = (int)Gdiplus::Image::GetWidth((Gdiplus::Image *)v10);
          Height = Gdiplus::Image::GetHeight(*((Gdiplus::Image **)this + 13));
          v20 = *((int *)this + 23);
          if ( (int)Width > (int)v20 || Height > *((_DWORD *)this + 24) )
          {
            if ( Height * v20 <= Width * *((int *)this + 24) )
            {
              Height = MulDiv(Height, v20, Width);
              LODWORD(Width) = *((_DWORD *)this + 23);
              if ( Height < 1 )
                Height = 1;
            }
            else
            {
              v21 = MulDiv(Width, *((_DWORD *)this + 24), Height);
              v22 = v21 < 1;
              LODWORD(Width) = v21;
              Height = *((_DWORD *)this + 24);
              if ( v22 )
                LODWORD(Width) = 1;
            }
          }
          ThumbnailImage = Gdiplus::Image::GetThumbnailImage(*((Gdiplus::Image **)this + 13), Width, Height, v19, this);
          if ( ThumbnailImage )
          {
            if ( !(unsigned int)CImageData::QueryAbort(this) )
            {
              v24 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
              if ( v24 )
                (**v24)(v24, 1LL);
              *((_QWORD *)this + 13) = ThumbnailImage;
              goto LABEL_22;
            }
            (**(void (__fastcall ***)(struct Image *, __int64))ThumbnailImage)(ThumbnailImage, 1LL);
          }
        }
        v6 = -2147467259;
      }
      else
      {
        v6 = -2147024882;
      }
    }
LABEL_22:
    CImageData::_SuspendStream(this);
    result = (unsigned int)v6;
    *((_DWORD *)this + 21) = 1;
    return result;
  }
  return 1LL;
}
