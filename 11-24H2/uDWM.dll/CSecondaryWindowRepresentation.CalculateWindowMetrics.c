/*
 * XREFs of ?CalculateWindowMetrics@CSecondaryWindowRepresentation@@AEAA_NPEAUtagSIZE@@PEAU_MARGINS@@@Z
 * Callers:
 *     ?OnMarginsOrSizeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 * Callees:
 *     ?AdjustDesktopWindowSize@CDesktopManager@@SA_NPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?GetFrameMargins@CTopLevelWindow@@QEBAXPEAU_MARGINS@@@Z
 *     ?GetRepresentationWindowData@CWindowRepresentation@@QEBAPEAVCWindowData@@XZ
 */

char __fastcall CSecondaryWindowRepresentation::CalculateWindowMetrics(
        CSecondaryWindowRepresentation *this,
        struct tagSIZE *a2,
        struct _MARGINS *a3)
{
  struct CWindowData *RepresentationWindowData; // rax
  LONG v7; // ebx
  struct _MARGINS *v8; // rbp
  __int64 v9; // rdi
  bool v10; // zf
  LONG v11; // eax
  struct _MARGINS v12; // xmm0
  LONG v14; // eax
  int v15; // ecx
  LONG v16; // eax
  int v17; // eax
  __m128i v18; // xmm1
  int v19; // ecx
  int v20; // edx
  int v21; // r8d
  int v22; // edx
  LONG v23; // ebx
  struct tagRECT v24; // [rsp+20h] [rbp-28h] BYREF

  RepresentationWindowData = CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)this + 64));
  v7 = 0;
  v8 = (struct _MARGINS *)RepresentationWindowData;
  v9 = *((_QWORD *)RepresentationWindowData + 55);
  if ( v9 )
  {
    v10 = (*((_DWORD *)this + 10) & 0x100) == 0;
    v24 = 0LL;
    if ( v10 && CDesktopManager::AdjustDesktopWindowSize(*((HWND *)RepresentationWindowData + 5), &v24) )
    {
      v11 = 0;
      if ( v24.right - v24.left >= 0 )
      {
        v11 = v24.right - v24.left;
      }
      a2->cx = v11;
      if ( v24.bottom - v24.top >= 0 )
      {
        v7 = v24.bottom - v24.top;
      }
      a2->cy = v7;
    }
    else
    {
      v14 = 0;
      if ( v8[3].cyTopHeight - v8[3].cxLeftWidth >= 0 )
      {
        v14 = v8[3].cyTopHeight - v8[3].cxLeftWidth;
      }
      v15 = v8[3].cyBottomHeight - v8[3].cxRightWidth;
      a2->cx = v14;
      v16 = 0;
      if ( v15 >= 0 )
      {
        v16 = v15;
      }
      a2->cy = v16;
      v17 = *((_DWORD *)this + 10);
      if ( (v17 & 4) == 0 && *((_DWORD *)this + 18) != 3 )
      {
        if ( (v17 & 0x80u) != 0 )
        {
          v18 = *(__m128i *)(v9 + 620);
          v19 = *(_DWORD *)(v9 + 656);
          v20 = *(_DWORD *)(v9 + 660);
          v21 = *(_DWORD *)(v9 + 664);
          a3->cxLeftWidth = v18.m128i_i32[0] - *(_DWORD *)(v9 + 652);
          a3->cxRightWidth = _mm_cvtsi128_si32(_mm_srli_si128(v18, 4)) - v19;
          a3->cyTopHeight = _mm_srli_si128(v18, 8).m128i_u32[0] - v20;
          a3->cyBottomHeight = _mm_cvtsi128_si32(_mm_srli_si128(v18, 12)) - v21;
          return 1;
        }
        if ( (*(_BYTE *)(v9 + 200) & 4) == 0 )
        {
          CTopLevelWindow::GetFrameMargins((CTopLevelWindow *)v9, a3);
          return 1;
        }
        v12 = *(struct _MARGINS *)(v9 + 636);
LABEL_10:
        *a3 = v12;
        return 1;
      }
      if ( *((_QWORD *)this + 6) )
      {
        v12 = v8[4];
        goto LABEL_10;
      }
      v22 = 0;
      if ( v8[14].cyTopHeight - v8[14].cxLeftWidth >= 0 )
      {
        v22 = v8[14].cyTopHeight - v8[14].cxLeftWidth;
      }
      if ( v8[14].cxRightWidth - v8[13].cyBottomHeight >= 0 )
      {
        v7 = v8[14].cxRightWidth - v8[13].cyBottomHeight;
      }
      v23 = v7 - v8[17].cxLeftWidth - v8[16].cyBottomHeight;
      a2->cy = v22 - v8[17].cyTopHeight - v8[17].cxRightWidth;
      a2->cx = v23;
    }
    v12 = (struct _MARGINS)xmmword_18010F968;
    goto LABEL_10;
  }
  return 0;
}
