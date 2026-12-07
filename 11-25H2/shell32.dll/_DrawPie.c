/*
 * XREFs of ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z
 * Callers:
 *     DrawPie
 * Callees:
 *     ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z
 *     ?FillEllipse@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z
 *     ?SetClip@Graphics@Gdiplus@@QEAA?AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z
 *     ?SetColor@SolidBrush@Gdiplus@@QEAA?AW4Status@2@AEBVColor@2@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall _DrawPie(struct Gdiplus::Graphics *a1, const struct tagRECT *a2, int a3, int a4)
{
  int v8; // edi
  int v9; // esi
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
  float v22; // xmm1_4
  float v23; // xmm2_4
  __int64 v24; // [rsp+28h] [rbp-89h]
  __int64 v25; // [rsp+28h] [rbp-89h]
  __int64 v26; // [rsp+30h] [rbp-81h]
  __int64 v27; // [rsp+30h] [rbp-81h]
  __int64 v28; // [rsp+38h] [rbp-79h]
  __int64 v29; // [rsp+40h] [rbp-71h]
  DWORD v30; // [rsp+48h] [rbp-69h] BYREF
  LONG left; // [rsp+4Ch] [rbp-65h] BYREF
  LONG v32; // [rsp+50h] [rbp-61h]
  int v33; // [rsp+54h] [rbp-5Dh]
  int v34; // [rsp+58h] [rbp-59h]
  char v35[8]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v36; // [rsp+68h] [rbp-49h]
  float v37[2]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v38; // [rsp+80h] [rbp-31h] BYREF
  int Path; // [rsp+88h] [rbp-29h]

  v30 = -16777216;
  Gdiplus::SolidBrush::SolidBrush((Gdiplus::SolidBrush *)v35, (const struct Gdiplus::Color *)&v30);
  v8 = a2->bottom - a4 - a2->top - 1;
  v9 = a2->right - a2->left - 1;
  if ( (unsigned int)a3 > 0x1F4 )
  {
    v30 = -15511443;
    Gdiplus::SolidBrush::SetColor((__int64)v35, &v30);
    v38 = 0LL;
    Path = GdipCreatePath(0LL, (__int64)&v38);
    *(float *)&v28 = (float)((float)((float)a3 * 360.0) / 1000.0) - 180.0;
    LODWORD(v26) = 0;
    LODWORD(v24) = v8;
    v10 = GdipAddPathArcI(v38, (unsigned int)a2->left, (unsigned int)(a4 + a2->top), (unsigned int)v9, v24, v26, v28);
    v11 = Path;
    if ( v10 )
    {
      v11 = v10;
    }
    Path = v11;
    v37[1] = 0.0;
    v37[0] = 0.0;
    PathLastPoint = GdipGetPathLastPoint(v38, (__int64)v37);
    v13 = Path;
    if ( PathLastPoint )
    {
      v13 = PathLastPoint;
    }
    Path = v13;
    top = a2->top;
    v15 = a2->bottom - top;
    v16 = a2->right - (int)v37[0];
    left = (int)v37[0];
    v32 = top;
    v33 = v16;
    v34 = v15;
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&left);
    LODWORD(v27) = v8;
    LODWORD(v25) = v9;
    Gdiplus::Graphics::FillEllipse(
      (__int64)a1,
      (__int64)v35,
      (unsigned int)a2->left,
      (unsigned int)(a4 + a2->top),
      v25,
      v27);
    v17 = a2->top;
    v18 = a2->bottom - v17;
    v19 = a2->right - a2->left;
    left = a2->left;
    v32 = v17;
    v33 = v19;
    v34 = v18;
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&left);
    GdipDeletePath(v38);
  }
  if ( (unsigned int)a3 < 0x3E8 )
  {
    v30 = -5460820;
    Gdiplus::SolidBrush::SetColor((__int64)v35, &v30);
    LODWORD(v26) = v8;
    LODWORD(v24) = v9;
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v35, (unsigned int)a2->left, (unsigned int)a2->top, v24, v26);
  }
  v30 = -14245670;
  Gdiplus::SolidBrush::SetColor((__int64)v35, &v30);
  if ( a3 == 1000 )
  {
    LODWORD(v26) = v8;
    LODWORD(v24) = v9;
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v35, (unsigned int)a2->left, (unsigned int)a2->top, v24, v26);
  }
  else if ( a3 )
  {
    *(float *)&v29 = (float)((float)a3 * 360.0) / 1000.0;
    *(float *)&v28 = FLOAT_180_0;
    LODWORD(v26) = v8;
    LODWORD(v24) = v9;
    v20 = GdipFillPieI(*(_QWORD *)a1, v36, (unsigned int)a2->left, (unsigned int)a2->top, v24, v26, v28, v29);
    if ( v20 )
    {
      *((_DWORD *)a1 + 2) = v20;
    }
  }
  SysColor = GetSysColor(5);
  v30 = BYTE2(SysColor) | ((BYTE1(SysColor) | ((SysColor | 0xFFFFFF00) << 8)) << 8);
  Gdiplus::SolidBrush::SetColor((__int64)v35, &v30);
  v22 = (float)v8 * 0.19999999;
  v23 = (float)v9 * 0.19999999;
  LODWORD(v26) = v8 - (int)(float)(v22 + v22);
  LODWORD(v24) = v9 - (int)(float)(v23 + v23);
  Gdiplus::Graphics::FillEllipse(
    (__int64)a1,
    (__int64)v35,
    (unsigned int)(int)(float)((float)a2->left + v23),
    (unsigned int)(int)(float)((float)a2->top + v22),
    v24,
    v26);
  GdipDeleteBrush(v36);
}
