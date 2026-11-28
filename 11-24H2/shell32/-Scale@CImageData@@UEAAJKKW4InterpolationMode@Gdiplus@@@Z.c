/*
 * XREFs of ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1804303A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x180119180 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x18012E8D0 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1801992B8 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x180199310 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180199368 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z @ 0x18042ED80 (--0Bitmap@Gdiplus@@QEAA@HHH@Z.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z @ 0x18042EE04 (--0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x18042F4F4 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ @ 0x18042F7F4 (-GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ @ 0x18042FB78 (-GetVerticalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x1804306A8 (-SetInterpolationMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4InterpolationMode@2@@Z.c)
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x1804307E0 (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x1804315D8 (-_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageData::Scale(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rcx
  int v9; // ebx
  Gdiplus::Image *v11; // rsi
  int v12; // ebx
  int v13; // eax
  int Height; // ebx
  int Width; // eax
  Gdiplus::Bitmap *v16; // rax
  Gdiplus::Bitmap *v17; // rax
  Gdiplus::Bitmap *v18; // r14
  int v19; // ebx
  int v20; // eax
  int v21; // eax
  CImageData *v22; // rcx
  struct Image *v23; // rdx
  __int64 v24; // [rsp+38h] [rbp-70h]
  __int64 v25; // [rsp+40h] [rbp-68h]
  Gdiplus::Bitmap *v26; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v27; // [rsp+68h] [rbp-40h]
  unsigned int v28; // [rsp+6Ch] [rbp-3Ch]
  _QWORD v29[4]; // [rsp+70h] [rbp-38h] BYREF

  v9 = CImageData::_EnsureImage((CImageData *)a1);
  if ( v9 < 0 )
    goto LABEL_28;
  if ( *(_DWORD *)(v8 + 128) )
    return 2147745793LL;
  v11 = *(Gdiplus::Image **)(v8 + 112);
  if ( !v11 )
    v11 = *(Gdiplus::Image **)(v8 + 104);
  if ( a3 )
  {
    if ( !a2 )
    {
      Height = Gdiplus::Image::GetHeight(v11);
      Width = Gdiplus::Image::GetWidth(v11);
      a2 = MulDiv(Width, a3, Height);
    }
  }
  else
  {
    v12 = Gdiplus::Image::GetWidth(v11);
    v13 = Gdiplus::Image::GetHeight(v11);
    a3 = MulDiv(v13, a2, v12);
  }
  if ( a2 <= 1 )
    a2 = 1;
  if ( a3 <= 1 )
    a3 = 1;
  v16 = (Gdiplus::Bitmap *)GdipAlloc(24LL);
  v26 = v16;
  if ( !v16 || (v17 = Gdiplus::Bitmap::Bitmap(v16, a2, a3), (v18 = v17) == 0LL) )
  {
    v9 = -2147024882;
    goto LABEL_28;
  }
  Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)v29, v17);
  Gdiplus::Graphics::SetInterpolationMode(v29, a4);
  v19 = Gdiplus::Image::GetHeight(v11);
  v20 = Gdiplus::Image::GetWidth(v11);
  v26 = 0LL;
  v27 = a2;
  v28 = a3;
  if ( (unsigned int)Gdiplus::Graphics::DrawImage(
                       (__int64)v29,
                       (__int64)v11,
                       (unsigned int *)&v26,
                       0,
                       0,
                       v20,
                       v19,
                       v24,
                       v25,
                       (__int64)CImageData::QueryAbort,
                       a1) )
  {
    v9 = -2147467259;
  }
  else
  {
    v9 = 0;
    if ( !(unsigned int)CImageData::QueryAbort((_QWORD *)a1) )
    {
      Gdiplus::Image::GetVerticalResolution(v11);
      Gdiplus::Image::GetHorizontalResolution(v11);
      v21 = GdipBitmapSetResolution(*((_QWORD *)v18 + 1));
      if ( v21 )
        *((_DWORD *)v18 + 4) = v21;
      v23 = *(struct Image **)(a1 + 112);
      if ( !v23 )
        v23 = *(struct Image **)(a1 + 104);
      CImageData::_CopyImageProperties(v22, v23, v18);
      CImageData::_SetEditImage((CImageData *)a1, v18);
      *(_DWORD *)(a1 + 124) = 1;
      goto LABEL_26;
    }
    v9 = -2147467260;
  }
  (**(void (__fastcall ***)(Gdiplus::Bitmap *, __int64))v18)(v18, 1LL);
LABEL_26:
  GdipDeleteGraphics(v29[0]);
LABEL_28:
  CImageData::_SuspendStream((CImageData *)a1);
  return (unsigned int)v9;
}
