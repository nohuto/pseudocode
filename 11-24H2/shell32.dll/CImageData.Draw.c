/*
 * XREFs of ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z
 *     ?_EnsureImage@CImageData@@AEAAJXZ
 *     ?_SuspendStream@CImageData@@AEAAJXZ
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ
 *     ?QueryAbort@CImageData@@SAHPEAX@Z
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z
 *     __
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageData::Draw(CImageData *this, HDC a2, struct tagRECT *a3, struct tagRECT *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  int *v9; // r9
  __int64 v10; // rbx
  int v11; // esi
  int v12; // r14d
  int Width; // r15d
  int Height; // r12d
  int ImageBounds; // eax
  LONG top; // edx
  unsigned int v17; // r8d
  int v18; // ecx
  DWORD v19; // r13d
  int v20; // eax
  int v21; // ecx
  __int64 v22; // [rsp+38h] [rbp-51h]
  __int64 v23; // [rsp+40h] [rbp-49h]
  __int64 v25; // [rsp+68h] [rbp-21h] BYREF
  int v26; // [rsp+70h] [rbp-19h]
  unsigned int v27[4]; // [rsp+78h] [rbp-11h] BYREF
  int v28; // [rsp+88h] [rbp-1h] BYREF
  float v29; // [rsp+90h] [rbp+7h] BYREF
  float v30; // [rsp+94h] [rbp+Bh]
  int v31; // [rsp+98h] [rbp+Fh]
  int v32; // [rsp+9Ch] [rbp+13h]

  if ( !a3 )
  {
    return 2147942487LL;
  }
  v8 = CImageData::_EnsureImage(this);
  if ( v8 >= 0 )
  {
    v10 = *(_QWORD *)(v7 + 112);
    if ( !v10 )
    {
      v10 = *(_QWORD *)(v7 + 104);
    }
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
    v28 = 0;
    v32 = 0;
    v31 = 0;
    v30 = 0.0;
    v29 = 0.0;
    ImageBounds = GdipGetImageBounds(*(_QWORD *)(v10 + 8), (__int64)&v29, (__int64)&v28);
    if ( ImageBounds )
    {
      *(_DWORD *)(v10 + 16) = ImageBounds;
    }
    else if ( v28 == 2 )
    {
      v11 += (int)v29;
      v12 += (int)v30;
    }
    top = a3->top;
    v17 = a3->bottom - top;
    v18 = a3->right - a3->left;
    v27[0] = a3->left;
    v27[1] = top;
    v27[2] = v18;
    v27[3] = v17;
    v19 = SetLayout(a2, 8u);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v25, (__int64)a2);
    v20 = GdipSetPageUnit(v25, 2LL);
    v21 = v26;
    if ( v20 )
    {
      v21 = v20;
    }
    v26 = v21;
    if ( _((_QWORD *)this + 18, &ImageFormatTIFF) )
    {
      Gdiplus::Graphics::SetInterpolationMode((__int64)&v25, 6LL);
    }
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(
                         (__int64)&v25,
                         v10,
                         v27,
                         v11,
                         v12,
                         Width,
                         Height,
                         v22,
                         v23,
                         (__int64)CImageData::QueryAbort,
                         (__int64)this) )
    {
      v8 = -2147467259;
    }
    else
    {
      v8 = 0;
      if ( (unsigned int)CImageData::QueryAbort(this) )
      {
        v8 = -2147467260;
      }
    }
    if ( v19 != -1 )
    {
      SetLayout(a2, v19);
    }
    GdipDeleteGraphics(v25);
  }
  CImageData::_SuspendStream(this);
  return (unsigned int)v8;
}
