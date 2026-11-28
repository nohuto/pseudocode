/*
 * XREFs of ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1805479B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x18004EAC0 (--1CGraphicsInit@@QEAA@XZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18008BEB8 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800F5FB4 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ??0CGraphicsInit@@QEAA@XZ @ 0x18015F440 (--0CGraphicsInit@@QEAA@XZ.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x1801B3458 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x180438B28 (-SetInterpolationMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4InterpolationMode@2@@Z.c)
 *     ??0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z @ 0x180547848 (--0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x180547E90 (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x18054804C (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 *     ?_Sort@CStackComposer@@AEAAHXZ @ 0x180548688 (-_Sort@CStackComposer@@AEAAHXZ.c)
 */

__int64 __fastcall CStackComposer::GetFinalBitmap(WCHAR *this, HBITMAP *a2, __int64 a3)
{
  HBITMAP *v3; // r14
  __int64 v5; // r8
  __int64 v6; // rcx
  HDC v7; // rdi
  signed int v8; // ebx
  HBITMAP v9; // r13
  HGDIOBJ v10; // rax
  int v11; // eax
  __int64 v12; // r15
  __int64 v13; // r14
  __int64 v14; // r12
  int v15; // eax
  int v16; // ecx
  HDC v17; // rax
  int v18; // r13d
  HDC v19; // rdi
  WCHAR *v20; // r12
  HBITMAP v21; // rdx
  int v22; // eax
  struct tagSIZE v24; // [rsp+40h] [rbp-69h] BYREF
  struct tagSIZE v25; // [rsp+48h] [rbp-61h] BYREF
  HGDIOBJ h; // [rsp+50h] [rbp-59h] BYREF
  HGDIOBJ ho; // [rsp+58h] [rbp-51h] BYREF
  HBITMAP *v28; // [rsp+60h] [rbp-49h]
  __int64 v29; // [rsp+68h] [rbp-41h] BYREF
  int v30; // [rsp+70h] [rbp-39h]
  HDC CompatibleDC; // [rsp+78h] [rbp-31h]
  HGDIOBJ v32; // [rsp+80h] [rbp-29h]
  _BYTE v33[8]; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v34[2]; // [rsp+90h] [rbp-19h] BYREF
  _QWORD v35[2]; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v36[2]; // [rsp+B0h] [rbp+7h] BYREF

  v3 = a2;
  v28 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &DataLayer_StackThumbnails_Rendering_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v36);
  *v3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  v6 = -(__int64)CompatibleDC;
  v7 = CompatibleDC;
  v8 = CompatibleDC == 0LL ? 0x80004005 : 0;
  if ( CompatibleDC )
  {
    h = 0LL;
    v25.cx = 256;
    v25.cy = 256;
    v8 = Create32BitHBITMAP(CompatibleDC, &v25, 0LL, (HBITMAP *)&h);
    if ( v8 >= 0 )
    {
      v9 = (HBITMAP)h;
      v10 = SelectObject(v7, h);
      v35[1] = v25;
      v32 = v10;
      v35[0] = 0LL;
      SHFillRectClr(v7, v35, 0xFFFFFFFFLL);
      v8 = -2147024809;
      CGraphicsInit::CGraphicsInit((CGraphicsInit *)v33);
      v11 = CStackComposer::_Sort((CStackComposer *)this);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v13 = v11;
        if ( !*((_DWORD *)this + 26) && *(_DWORD *)&this[12 * v11 + 8]
          || (v8 = RenderIcon((SHSTOCKICONID)*(_DWORD *)&this[2 * v11 + 42], this + 170, v7, v25), v8 >= 0) )
        {
          Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v29, v7);
          Gdiplus::Graphics::SetInterpolationMode((__int64)&v29);
          v14 = v29;
          v15 = GdipSetSmoothingMode(v29, 4LL);
          v16 = v30;
          if ( v15 )
            v16 = v15;
          ho = 0LL;
          v30 = v16;
          v24.cx = 256;
          v24.cy = 256;
          v8 = Create32BitHBITMAP(v7, &v24, 0LL, (HBITMAP *)&ho);
          if ( v8 >= 0 )
          {
            v24.cx = *((_DWORD *)this + 24) | 0xFF000000;
            Gdiplus::Pen::Pen(
              (Gdiplus::Pen *)v36,
              (const struct Gdiplus::Color *)&v24,
              (float)(*((_DWORD *)this + 25) >> 1));
            v24.cx = *((_DWORD *)this + 24) | 0x80000000;
            Gdiplus::Pen::Pen((Gdiplus::Pen *)v34, (const struct Gdiplus::Color *)&v24, (float)*((int *)this + 25));
            v17 = CreateCompatibleDC(v7);
            if ( v17 )
            {
              v8 = 0;
              v18 = 3 * v12;
              v19 = v17;
              v20 = &this[8 * v12 + 4 + 4 * v12];
              do
              {
                if ( (int)v12 < 0 )
                  break;
                if ( *((_DWORD *)v20 + 2) )
                {
                  v21 = (HBITMAP)*((_QWORD *)this + 14);
                  if ( v21 )
                    continue;
                }
                v21 = *(HBITMAP *)v20;
                v22 = RenderLayer(
                        (struct MATRIXDATA *)&this[36 * v13 + 62 + 4 * v18],
                        v21,
                        (struct Gdiplus::Graphics *)&v29,
                        (struct Gdiplus::Pen *)v36,
                        (struct Gdiplus::Pen *)v34,
                        v19,
                        (HBITMAP)ho);
                LODWORD(v12) = v12 - 1;
                v18 -= 3;
                v20 -= 12;
                v8 = v22;
              }
              while ( v22 >= 0 );
              DeleteDC(v19);
              v14 = v29;
              v7 = CompatibleDC;
              v9 = (HBITMAP)h;
            }
            else
            {
              v8 = -2147467259;
            }
            DeleteObject(ho);
            GdipDeletePen(v34[0]);
            GdipDeletePen(v36[0]);
          }
          GdipDeleteGraphics(v14);
          if ( v8 >= 0 )
            v8 = RenderIcon((SHSTOCKICONID)*((_DWORD *)this + 20), this + 430, v7, v25);
        }
        v3 = v28;
      }
      SelectObject(v7, v32);
      if ( v8 < 0 )
        DeleteObject(v9);
      else
        *v3 = v9;
      CGraphicsInit::~CGraphicsInit((CGraphicsInit *)v33);
    }
    DeleteDC(v7);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v6,
      &DataLayer_StackThumbnails_Rendering_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v36);
  return (unsigned int)v8;
}
