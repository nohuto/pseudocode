/*
 * XREFs of ?_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180575CD4
 * Callers:
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x180578030 (-v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x180574DB0 (-SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 */

void __fastcall CMenuToolbarBase::_DrawChevron(CMenuToolbarBase *this, HDC a2, struct tagRECT *a3, int a4, int a5)
{
  tagRECT v5; // xmm0
  int v10; // r8d
  __int64 v11; // rax
  __int64 v12; // r9
  int v13; // esi
  int h; // r14d
  int v15; // r13d
  int v16; // r12d
  int v17; // eax
  HWND v18; // rsi
  WPARAM v19; // rdi
  int v20; // ebx
  int v21; // esi
  HGDIOBJ v22; // rax
  int v23; // edi
  int v24; // r12d
  int v25; // eax
  DWORD SysColor; // eax
  COLORREF v27; // eax
  int v28; // r12d
  int v29; // edi
  int v30; // eax
  HGDIOBJ v31; // [rsp+30h] [rbp-268h]
  int v32; // [rsp+38h] [rbp-260h]
  tagRECT rc; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-248h] BYREF

  v5 = *a3;
  rc = v5;
  v10 = _mm_cvtsi128_si32((__m128i)v5);
  v11 = *((_QWORD *)this + 5);
  rc.right = v5.right - 3;
  rc.left = v10 + 3;
  v12 = *(_QWORD *)(v11 + 280);
  v32 = 4 * ((*(_DWORD *)(v12 + 20) - 4) / 4) + 4;
  v13 = ((v5.right + v10) >> 1) - v32 / 4;
  h = (4 * ((*(_DWORD *)(v12 + 20) - 4) / 4) + 1) >> 2;
  v15 = 2 * h;
  v16 = (v5.top + v5.bottom) / 2 - 2 * h - 1;
  if ( (*((_DWORD *)this + 12) & 0x1000) != 0 )
  {
    memset_0(Buffer, 0, sizeof(Buffer));
    if ( LoadStringW(g_hinst, 0x3066u, Buffer, 256) )
    {
      v17 = SendMessageW(*((HWND *)this + 2), 0x419u, *((int *)this + 15), 0LL);
      v18 = (HWND)*((_QWORD *)this + 2);
      v19 = v17;
      v20 = 2 * (unsigned __int16)SendMessageW(v18, 0x456u, 0LL, 0LL);
      v21 = v20 + SendMessageW(v18, 0x461u, v19, 0LL);
    }
    else
    {
      v21 = v13 + v32 + 11;
    }
    v22 = SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 64LL));
    v31 = v22;
    v23 = -h;
    *((_DWORD *)this + 24) = v21 + v32;
    if ( -h <= h )
    {
      v24 = v16 + v15 - h;
      do
      {
        PatBlt(a2, v21, v24, 1, h, 0xF00021u);
        PatBlt(a2, v21 + v15, v24, 1, h, 0xF00021u);
        v25 = v23++ >> 31;
        ++v24;
        v21 = (v25 & 2) + v21 - 1;
      }
      while ( v23 <= h );
LABEL_17:
      v22 = v31;
    }
  }
  else
  {
    if ( a4 && !*((_QWORD *)this + 13) )
    {
      if ( *(_DWORD *)(v12 + 108) )
      {
        SysColor = GetSysColor(29);
        SHFillRectClr(a2, a3, SysColor);
        v27 = GetSysColor(13);
        SHOutlineRect(a2, a3, v27);
      }
      else
      {
        InflateRect(&rc, 0, -3);
        SHFillRectClr(a2, &rc, *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 92LL));
        DrawEdge(a2, &rc, a5 != 0 ? 8 : 4, 0xFu);
        if ( a5 )
        {
          v16 = (v5.top + v5.bottom) / 2 - 2 * h;
          ++v13;
        }
      }
    }
    v22 = SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 64LL));
    v28 = v16 + 1;
    v29 = -h;
    v31 = v22;
    if ( -h <= h )
    {
      do
      {
        PatBlt(a2, v13, v28, 1, h, 0xF00021u);
        PatBlt(a2, v13, v28 + v15, 1, h, 0xF00021u);
        v30 = v29++ >> 31;
        ++v13;
        v28 = (v30 & 2) + v28 - 1;
      }
      while ( v29 <= h );
      goto LABEL_17;
    }
  }
  SelectObject(a2, v22);
}
