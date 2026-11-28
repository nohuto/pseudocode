/*
 * XREFs of ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x180437750
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x1801138C0 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x180128020 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x180192808 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x180192860 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1801928B8 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x1801B3458 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x180437974 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x180438B28 (-SetInterpolationMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4InterpolationMode@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageData::Draw(CImageData *this, HDC a2, struct tagRECT *a3, struct tagRECT *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  unsigned int *v9; // r9
  __int64 v10; // rbx
  unsigned int v11; // esi
  unsigned int v12; // r14d
  int Width; // r15d
  unsigned int Height; // r12d
  int ImageBounds; // eax
  LONG top; // edx
  int v17; // r8d
  int v18; // ecx
  DWORD v19; // r13d
  int v20; // eax
  int v21; // ecx
  __int64 v23; // [rsp+68h] [rbp-21h] BYREF
  int v24; // [rsp+70h] [rbp-19h]
  _DWORD v25[4]; // [rsp+78h] [rbp-11h] BYREF
  int v26; // [rsp+88h] [rbp-1h] BYREF
  float v27; // [rsp+90h] [rbp+7h] BYREF
  float v28; // [rsp+94h] [rbp+Bh]
  int v29; // [rsp+98h] [rbp+Fh]
  int v30; // [rsp+9Ch] [rbp+13h]

  if ( !a3 )
    return 2147942487LL;
  v8 = CImageData::_EnsureImage(this);
  if ( v8 >= 0 )
  {
    v10 = *(_QWORD *)(v7 + 112);
    if ( !v10 )
      v10 = *(_QWORD *)(v7 + 104);
    if ( v9 )
    {
      v11 = *v9;
      v12 = v9[1];
      Width = v9[2] - *v9;
      Height = v9[3] - v12;
    }
    else
    {
      v11 = 0;
      v12 = 0;
      Width = Gdiplus::Image::GetWidth((Gdiplus::Image *)v10);
      Height = Gdiplus::Image::GetHeight((Gdiplus::Image *)v10);
    }
    v26 = 0;
    v30 = 0;
    v29 = 0;
    v28 = 0.0;
    v27 = 0.0;
    ImageBounds = GdipGetImageBounds(*(_QWORD *)(v10 + 8), &v27, &v26);
    if ( ImageBounds )
    {
      *(_DWORD *)(v10 + 16) = ImageBounds;
    }
    else if ( v26 == 2 )
    {
      v11 += (int)v27;
      v12 += (int)v28;
    }
    top = a3->top;
    v17 = a3->bottom - top;
    v18 = a3->right - a3->left;
    v25[0] = a3->left;
    v25[1] = top;
    v25[2] = v18;
    v25[3] = v17;
    v19 = SetLayout(a2, 8u);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v23, a2);
    v20 = GdipSetPageUnit(v23, 2LL);
    v21 = v24;
    if ( v20 )
      v21 = v20;
    v24 = v21;
    if ( _((_QWORD *)this + 18, &ImageFormatTIFF) )
      Gdiplus::Graphics::SetInterpolationMode(&v23, 6LL);
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(&v23, v10, v25, v11, v12, Width, Height) )
    {
      v8 = -2147467259;
    }
    else
    {
      v8 = 0;
      if ( (unsigned int)CImageData::QueryAbort(this) )
        v8 = -2147467260;
    }
    if ( v19 != -1 )
      SetLayout(a2, v19);
    GdipDeleteGraphics(v23);
  }
  CImageData::_SuspendStream(this);
  return (unsigned int)v8;
}
