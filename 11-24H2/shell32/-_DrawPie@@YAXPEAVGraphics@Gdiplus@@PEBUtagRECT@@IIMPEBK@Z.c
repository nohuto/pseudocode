/*
 * XREFs of ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x18048280C
 * Callers:
 *     DrawPie @ 0x180482B60 (DrawPie.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z @ 0x18030842C (--0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z.c)
 *     ?FillEllipse@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x180482718 (-FillEllipse@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHH@Z.c)
 *     ?SetClip@Graphics@Gdiplus@@QEAA?AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z @ 0x18048275C (-SetClip@Graphics@Gdiplus@@QEAA-AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z.c)
 *     ?SetColor@SolidBrush@Gdiplus@@QEAA?AW4Status@2@AEBVColor@2@@Z @ 0x1804827A4 (-SetColor@SolidBrush@Gdiplus@@QEAA-AW4Status@2@AEBVColor@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _DrawPie(struct Gdiplus::Graphics *a1, const struct tagRECT *a2, int a3, int a4)
{
  int v8; // edi
  unsigned int v9; // esi
  int v10; // eax
  int v11; // ecx
  int PathLastPoint; // eax
  int v13; // ecx
  LONG top; // edx
  int v15; // r8d
  int v16; // ecx
  LONG v17; // edx
  int v18; // r8d
  int v19; // ecx
  int v20; // eax
  DWORD SysColor; // eax
  DWORD v22; // [rsp+48h] [rbp-69h] BYREF
  LONG left; // [rsp+4Ch] [rbp-65h] BYREF
  LONG v24; // [rsp+50h] [rbp-61h]
  int v25; // [rsp+54h] [rbp-5Dh]
  int v26; // [rsp+58h] [rbp-59h]
  char v27[8]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v28; // [rsp+68h] [rbp-49h]
  float v29[2]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v30; // [rsp+80h] [rbp-31h] BYREF
  int v31; // [rsp+88h] [rbp-29h]

  v22 = -16777216;
  Gdiplus::SolidBrush::SolidBrush((Gdiplus::SolidBrush *)v27, (const struct Gdiplus::Color *)&v22);
  v8 = a2->bottom - a4 - a2->top - 1;
  v9 = a2->right - a2->left - 1;
  if ( (unsigned int)a3 > 0x1F4 )
  {
    v22 = -15511443;
    Gdiplus::SolidBrush::SetColor((__int64)v27, &v22);
    v30 = 0LL;
    v31 = GdipCreatePath(0LL, &v30);
    v10 = GdipAddPathArcI(
            v30,
            (unsigned int)a2->left,
            (unsigned int)(a4 + a2->top),
            v9,
            v8,
            0,
            (float)((float)((float)a3 * 360.0) / 1000.0) - 180.0);
    v11 = v31;
    if ( v10 )
      v11 = v10;
    v31 = v11;
    v29[1] = 0.0;
    v29[0] = 0.0;
    PathLastPoint = GdipGetPathLastPoint(v30, v29);
    v13 = v31;
    if ( PathLastPoint )
      v13 = PathLastPoint;
    v31 = v13;
    top = a2->top;
    v15 = a2->bottom - top;
    v16 = a2->right - (int)v29[0];
    left = (int)v29[0];
    v24 = top;
    v25 = v16;
    v26 = v15;
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&left);
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v27);
    v17 = a2->top;
    v18 = a2->bottom - v17;
    v19 = a2->right - a2->left;
    left = a2->left;
    v24 = v17;
    v25 = v19;
    v26 = v18;
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&left);
    GdipDeletePath(v30);
  }
  if ( (unsigned int)a3 < 0x3E8 )
  {
    v22 = -5460820;
    Gdiplus::SolidBrush::SetColor((__int64)v27, &v22);
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v27);
  }
  v22 = -14245670;
  Gdiplus::SolidBrush::SetColor((__int64)v27, &v22);
  if ( a3 == 1000 )
  {
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v27);
  }
  else if ( a3 )
  {
    v20 = GdipFillPieI(
            *(_QWORD *)a1,
            v28,
            (unsigned int)a2->left,
            (unsigned int)a2->top,
            v9,
            v8,
            LODWORD(FLOAT_180_0),
            (float)((float)a3 * 360.0) / 1000.0);
    if ( v20 )
      *((_DWORD *)a1 + 2) = v20;
  }
  SysColor = GetSysColor(5);
  v22 = BYTE2(SysColor) | ((BYTE1(SysColor) | ((SysColor | 0xFFFFFF00) << 8)) << 8);
  Gdiplus::SolidBrush::SetColor((__int64)v27, &v22);
  Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v27);
  GdipDeleteBrush(v28);
}
