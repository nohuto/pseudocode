/*
 * XREFs of ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x180578030
 * Callers:
 *     ?v_OnCustomDraw@CMenuSFToolbar@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x18057F320 (-v_OnCustomDraw@CMenuSFToolbar@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     ImageList_GetIconSize @ 0x1801CE348 (ImageList_GetIconSize.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x180574DB0 (-SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 *     ?_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180575CD4 (-_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?_DrawMenuArrowGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x1805760A0 (-_DrawMenuArrowGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 *     ?_DrawMenuGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEBUtagRECT@@DKPEBUtagSIZE@@@Z @ 0x180576154 (-_DrawMenuGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEBUtagRECT@@DKPEBUtagSIZE@@@Z.c)
 *     ?_PaintButton3D@CMenuToolbarBase@@IEAAXPEAUHDC__@@HPEBUtagRECT@@K@Z @ 0x1805777E0 (-_PaintButton3D@CMenuToolbarBase@@IEAAXPEAUHDC__@@HPEBUtagRECT@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::v_OnCustomDraw(CMenuToolbarBase *this, struct tagNMCUSTOMDRAWINFO *a2)
{
  int v3; // esi
  unsigned int v5; // r15d
  int v6; // eax
  __int64 v7; // rcx
  RECT *v8; // r13
  RECT v9; // xmm6
  __int64 v10; // rdx
  DWORD v11; // r12d
  UINT *p_uItemState; // r14
  COLORREF v13; // eax
  WPARAM v14; // r8
  HWND v15; // rcx
  __int16 v16; // ax
  HDC v17; // rdx
  UINT v18; // ecx
  int v19; // r14d
  HWND v20; // rcx
  HDC v21; // rdx
  int right; // r8d
  __int64 v23; // rax
  __int16 v24; // r12
  void *v25; // rcx
  RECT *p_rc; // r15
  LONG v27; // eax
  DWORD SysColor; // eax
  int v29; // eax
  bool v30; // zf
  WPARAM v31; // r8
  HWND v32; // rcx
  __int64 v33; // rax
  LONG v34; // eax
  int v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned int v38; // r14d
  HWND v39; // rcx
  struct _IMAGELIST *v40; // rax
  void *v41; // rcx
  DWORD v42; // eax
  __int64 v43; // rax
  DWORD v44; // eax
  __int64 v45; // rcx
  HWND v46; // rcx
  HDC hdc; // rcx
  HWND v48; // rdx
  HWND v49; // rcx
  int v50; // ebx
  int v52; // [rsp+48h] [rbp-C0h] BYREF
  tagRECT pColor; // [rsp+50h] [rbp-B8h] BYREF
  struct tagRECT rc; // [rsp+68h] [rbp-A0h] BYREF
  tagRECT v55; // [rsp+78h] [rbp-90h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp-80h] BYREF
  _WORD lParam[264]; // [rsp+98h] [rbp-70h] BYREF

  v3 = 0;
  v5 = 0;
  switch ( a2->dwDrawStage )
  {
    case 1u:
      return 48;
    case 3u:
      if ( *((_QWORD *)this + 13) )
      {
        v48 = (HWND)*((_QWORD *)this + 14);
        if ( !v48 )
          return v5;
        v49 = (HWND)*((_QWORD *)this + 2);
        *(_QWORD *)&pColor.left = 0LL;
        MapWindowPoints(v49, v48, (LPPOINT)&pColor, 1u);
        OffsetWindowOrgEx(a2->hdc, pColor.left, pColor.top, (LPPOINT)&pColor);
        v50 = SendMessageW(*((HWND *)this + 14), 0x14u, (WPARAM)a2->hdc, 0LL);
        SetWindowOrgEx(a2->hdc, pColor.left, pColor.top, 0LL);
        if ( !v50 )
          return v5;
      }
      else
      {
        v46 = (HWND)*((_QWORD *)this + 2);
        v55 = 0LL;
        GetClientRect(v46, &v55);
        hdc = a2->hdc;
        HIDWORD(a2[1].hdc) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL);
        SHFillRectClr(hdc, &v55, *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL));
      }
      return 4;
    case 0x10001u:
      if ( (*((_BYTE *)this + 120) & 2) != 0 )
      {
        v24 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                this,
                LODWORD(a2->dwItemSpec));
        if ( a2->dwItemSpec == -1LL )
        {
          v25 = (void *)*((_QWORD *)this + 13);
          p_rc = &a2->rc;
          if ( v25 )
          {
            DrawThemeBackground(v25, a2->hdc, 2, 0, &a2->rc, 0LL);
          }
          else
          {
            v27 = HIDWORD(*(_QWORD *)&p_rc->left) + 3;
            pColor = *p_rc;
            pColor.top = v27;
            pColor.right -= GetSystemMetrics(45);
            pColor.left += GetSystemMetrics(45);
            if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) )
            {
              pColor.bottom = pColor.top + 1;
              SysColor = GetSysColor(16);
              SHFillRectClr(a2->hdc, &pColor, SysColor);
            }
            else
            {
              DrawEdge(a2->hdc, &pColor, 6u, 2u);
            }
            CMenuToolbarBase::_PaintButton3D(this, a2->hdc, -1, &a2->rc, v24);
          }
          v5 = 4;
        }
        else
        {
          a2[1].dwDrawStage = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 96LL);
          if ( (v24 & 0x800) != 0 )
            a2[1].dwDrawStage = GetSysColor(16);
          LODWORD(a2[1].dwItemSpec) = LODWORD(a2[1].dwItemSpec)
                                    - *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 16LL)
                                    + 4;
          if ( !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL)
            || GetSystemMetrics(4096)
            || GetSystemMetrics(8193) )
          {
            v29 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL);
          }
          else
          {
            v29 = -1;
          }
          HIDWORD(a2[1].hdc) = v29;
          if ( *((_QWORD *)this + 13) )
            v30 = (v24 & 8) == 0;
          else
            v30 = (*((_BYTE *)this + 120) & 0x10) == 0;
          if ( !v30 )
            LODWORD(a2[1].dwItemSpec) -= *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 12LL);
          v31 = *((int *)this + 15);
          v32 = (HWND)*((_QWORD *)this + 2);
          lParam[0] = 0;
          SendMessageW(v32, 0x44Bu, v31, (LPARAM)lParam);
          if ( (*((_BYTE *)this + 120) & 1) == 0
            || *((_DWORD *)this + 15) != LODWORD(a2->dwItemSpec)
            || *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL)
            || lParam[0] )
          {
            v33 = *((_QWORD *)this + 13);
            if ( !v33 && (a2->uItemState & 0x49) != 0 )
            {
              if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) )
              {
                v34 = GetSysColor(29);
                v35 = 29;
              }
              else
              {
                v34 = GetSysColor(13);
                v35 = 13;
              }
              a2[1].rc.top = v34;
              HIDWORD(a2[1].hdc) = GetSysColor(v35);
              a2[1].dwDrawStage = GetSysColor(14);
              v5 = 0x20000;
              v33 = *((_QWORD *)this + 13);
            }
            if ( (*((_BYTE *)this + 120) & 8) != 0 )
            {
              if ( !v33 )
                a2->uItemState |= 4u;
              v30 = (a2->uItemState & 0x40) == 0;
              a2[1].dwDrawStage = HIDWORD(a2[1].hdc);
              if ( !v30 )
                v5 |= 0x100000u;
            }
            if ( (v24 & 0x400) != 0 && (a2->uItemState & 0x49) == 0 )
            {
              v30 = *((_QWORD *)this + 13) == 0LL;
              v36 = *((_QWORD *)this + 5);
              rc = a2->rc;
              v37 = *(_QWORD *)(v36 + 280);
              v38 = *(_DWORD *)(v37 + 92);
              if ( !v30 )
                v38 = 2;
              if ( *(_DWORD *)(v37 + 108) )
              {
                v39 = (HWND)*((_QWORD *)this + 2);
                pColor.left = 0;
                v52 = 0;
                v40 = (struct _IMAGELIST *)SendMessageW(v39, 0x431u, 0LL, 0LL);
                if ( v40 )
                  ImageList_GetIconSize(v40, &pColor.left, &v52);
                rc.right = pColor.left + 5 + rc.left;
              }
              else
              {
                HIDWORD(a2[1].hdc) = -1;
              }
              SHFillRectClr(a2->hdc, &rc, v38);
            }
            if ( (v24 & 0x2000) != 0 && (a2->uItemState & 0x49) == 0 )
            {
              v41 = (void *)*((_QWORD *)this + 13);
              if ( v41 )
              {
                DrawThemeBackground(v41, a2->hdc, 1, 0, &a2->rc, 0LL);
                v5 |= 0x400000u;
              }
              else
              {
                HIDWORD(a2[1].hdc) = -1;
                v42 = GetSysColor(24);
                SHFillRectClr(a2->hdc, &a2->rc, v42);
                a2[1].dwDrawStage = GetSysColor(23);
              }
            }
            if ( !*((_QWORD *)this + 13) )
              v5 |= 0x50000u;
          }
          else
          {
            LOBYTE(v3) = (a2->uItemState & 0xC0) != 0;
            CMenuToolbarBase::_DrawChevron(this, a2->hdc, &a2->rc, v3, a2->uItemState & 1);
            v5 = 4;
          }
        }
      }
      else
      {
        v43 = *((_QWORD *)this + 5);
        if ( (*(_DWORD *)(v43 + 336) & 0x8000) != 0 )
          v44 = *(_DWORD *)(*(_QWORD *)(v43 + 280) + 96LL);
        else
          v44 = GetSysColor(16);
        a2[1].dwDrawStage = v44;
        v45 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
        if ( (*(_DWORD *)(v45 + 104) || *(_DWORD *)(v45 + 108)) && (a2->uItemState & 0x49) != 0 )
        {
          a2[1].rc.top = GetSysColor(13);
          HIDWORD(a2[1].hdc) = GetSysColor(13);
          a2[1].dwDrawStage = GetSysColor(14);
          if ( !*((_QWORD *)this + 13) )
            v5 = 458752;
        }
      }
      v5 |= 0x80010u;
      break;
    default:
      if ( a2->dwDrawStage == 65538 && (*((_BYTE *)this + 120) & 2) != 0 )
      {
        v6 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
               this,
               LODWORD(a2->dwItemSpec));
        v7 = *((_QWORD *)this + 5);
        v8 = &a2->rc;
        v9 = a2->rc;
        v52 = v6;
        v10 = *(_QWORD *)(v7 + 280);
        rc = v9;
        v11 = *(_DWORD *)(v10 + 96);
        if ( *(_DWORD *)(v10 + 108)
          && (p_uItemState = &a2->uItemState, (a2->uItemState & 0x41) != 0)
          && !*((_QWORD *)this + 13) )
        {
          v13 = GetSysColor(13);
          SHOutlineRect(a2->hdc, &a2->rc, v13);
        }
        else
        {
          p_uItemState = &a2->uItemState;
          if ( (a2->uItemState & 0x41) != 0 )
            v11 = GetSysColor(14);
        }
        v14 = *((int *)this + 15);
        v15 = (HWND)*((_QWORD *)this + 2);
        lParam[0] = 0;
        SendMessageW(v15, 0x44Bu, v14, (LPARAM)lParam);
        if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) || lParam[0])
          && (*((_BYTE *)this + 120) & 1) != 0
          && *((_DWORD *)this + 15) == LODWORD(a2->dwItemSpec) )
        {
          CMenuToolbarBase::_DrawChevron(
            this,
            a2->hdc,
            &a2->rc,
            (*(_BYTE *)p_uItemState & 0xC0) != 0,
            *p_uItemState & 1);
        }
        v16 = v52;
        if ( (v52 & 0x20) != 0 )
        {
          v17 = a2->hdc;
          rc.right = rc.left + rc.bottom - rc.top;
          CMenuToolbarBase::_DrawMenuGlyph(
            this,
            v17,
            *(HFONT *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 48LL),
            &rc,
            97,
            v11,
            0LL);
          v9 = *v8;
          v16 = v52;
          rc = *v8;
        }
        if ( (v16 & 8) != 0 )
        {
          pColor.left = v11;
          if ( *((_QWORD *)this + 13) )
          {
            v18 = *p_uItemState;
            v19 = 4;
            if ( (v18 & 4) == 0 )
            {
              if ( (v18 & 0x48) == 0x48 )
              {
                v19 = 6;
              }
              else if ( (v18 & 0x40) != 0 )
              {
                v19 = 2;
              }
              else
              {
                v19 = 1;
                if ( (v18 & 8) != 0 )
                  v19 = 5;
              }
            }
            GetThemeColor(*((HTHEME *)this + 13), 0, v19, 3803, (COLORREF *)&pColor);
          }
          v20 = (HWND)*((_QWORD *)this + 2);
          v55 = v9;
          Rect = 0LL;
          GetClientRect(v20, &Rect);
          v21 = a2->hdc;
          right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v9, 8));
          v23 = *((_QWORD *)this + 5);
          if ( Rect.right < right )
            right = Rect.right;
          v55.right = right;
          v55.left = right - *(_DWORD *)(*(_QWORD *)(v23 + 280) + 12LL);
          CMenuToolbarBase::_DrawMenuArrowGlyph(this, v21, &v55, pColor.left);
          v16 = v52;
        }
        if ( !*((_QWORD *)this + 13) )
          CMenuToolbarBase::_PaintButton3D(this, a2->hdc, a2->dwItemSpec, &rc, v16);
      }
      break;
  }
  return v5;
}
