/*
 * XREFs of ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z @ 0x18016FBC4
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1800D1838 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CFAC0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTileRateChart::_DrawScannerLight(
        COperationStatusTileRateChart *this,
        HDC a2,
        int a3,
        int a4)
{
  int v7; // eax
  __int64 v8; // r14
  int v9; // r13d
  int v10; // r12d
  int v11; // edi
  int v12; // r15d
  ULONGLONG TickCount64; // rax
  __int64 v14; // rcx
  double v15; // xmm0_8
  double v16; // xmm1_8
  int v17; // r9d
  int v18; // edx
  int v19; // edi
  int v20; // eax
  int v21; // ecx
  unsigned int v22; // ebx
  unsigned int v23; // edi
  int v24; // r8d
  int v25; // eax
  int v26; // r10d
  int v27; // r10d
  int v28; // r13d
  int v29; // r13d
  __int64 v30; // rsi
  int v31; // esi
  unsigned int v32; // r15d
  int v33; // esi
  __int64 v34; // rbx
  unsigned int v35; // [rsp+30h] [rbp-40h]
  int v36; // [rsp+34h] [rbp-3Ch]
  int v37; // [rsp+38h] [rbp-38h]
  __int64 v39; // [rsp+40h] [rbp-30h] BYREF
  __int64 v40; // [rsp+48h] [rbp-28h] BYREF
  int v41; // [rsp+50h] [rbp-20h] BYREF
  __int64 v42; // [rsp+58h] [rbp-18h] BYREF
  int v43; // [rsp+60h] [rbp-10h]
  int v44; // [rsp+64h] [rbp-Ch]

  v40 = 0LL;
  v7 = GdipCreateFromHDC(a2, &v40);
  v8 = v40;
  v42 = v40;
  v43 = 0;
  if ( !v7 )
  {
    v9 = a3 - 4;
    v10 = 2 - (*((_BYTE *)this + 32) != 0);
    v41 = 126;
    SHLogicalToPhysicalDPI(*((HWND *)this + 3), &v41, 0LL);
    v11 = v41;
    v12 = v41 / 2;
    v37 = v41 / 2;
    if ( *((double *)this + 255) < 0.0 )
    {
      *((_QWORD *)this + 255) = 0LL;
      *((_QWORD *)this + 256) = GetTickCount64();
    }
    else
    {
      TickCount64 = GetTickCount64();
      v14 = TickCount64 - *((_QWORD *)this + 256);
      *((_QWORD *)this + 256) = TickCount64;
      if ( v14 < 0 )
        v15 = (double)(int)(v14 & 1 | ((unsigned __int64)v14 >> 1))
            + (double)(int)(v14 & 1 | ((unsigned __int64)v14 >> 1));
      else
        v15 = (double)(int)v14;
      v16 = fmin(3.0, v15 / 22.0) * 14.66666666666667 + *((double *)this + 255);
      *((double *)this + 255) = v16;
      if ( (double)(1000 * v11) / (double)v9 + 1000.0 < v16 )
      {
        *((_QWORD *)this + 255) = 0xBFF0000000000000uLL;
        *((_QWORD *)this + 256) = 0LL;
      }
      else
      {
        v41 = (int)((double)v9 * v16 / 1000.0 + 0.5);
        SHLogicalToPhysicalDPI(*((HWND *)this + 3), &v41, 0LL);
        v17 = v41 - v11;
        v18 = v41 - v11 + v12;
        v36 = v18;
        v19 = *((unsigned __int8 *)this + 2056);
        v20 = *((unsigned __int8 *)this + 2057);
        v21 = *((unsigned __int8 *)this + 2058);
        v22 = v21 | ((v20 | ((v19 | 0x2600) << 8)) << 8);
        v23 = v21 | ((v20 | (v19 << 8)) << 8);
        v24 = v10 + v9;
        LODWORD(v40) = v10 + v9;
        v25 = v17;
        if ( v17 <= v10 )
          v25 = v10;
        v35 = v25;
        v26 = v18;
        if ( v18 >= v24 )
          v26 = v10 + v9;
        v27 = v26 - v25;
        v41 = v27;
        v28 = a4;
        if ( a4 >= a4 - 2 )
          v28 = a4 - 2;
        v29 = v28 - 7;
        if ( v27 > 0 && v29 > 0 )
        {
          v42 = (unsigned int)v17;
          v43 = v12;
          v44 = a4;
          v39 = 0LL;
          GdipCreateLineBrushFromRectI(&v42, v23, v22, 0LL, 0, &v39);
          v30 = v39;
          GdipSetLineWrapMode(v39, 3LL);
          GdipFillRectangleI(v8, v30, v35, 7LL, v41, v29);
          GdipDeleteBrush(v30);
          v18 = v36;
          v24 = v40;
        }
        v31 = v18 + v12;
        v32 = v18;
        if ( v18 <= v10 )
          v32 = v10;
        if ( v31 >= v24 )
          v31 = v24;
        v33 = v31 - v32;
        if ( v33 > 0 && v29 > 0 )
        {
          v42 = (unsigned int)v18;
          v43 = v37;
          v44 = a4;
          v39 = 0LL;
          GdipCreateLineBrushFromRectI(&v42, v22, v23, 0LL, 0, &v39);
          v34 = v39;
          GdipSetLineWrapMode(v39, 3LL);
          GdipFillRectangleI(v8, v34, v32, 7LL, v33, v29);
          GdipDeleteBrush(v34);
        }
      }
    }
  }
  GdipDeleteGraphics(v8);
}
