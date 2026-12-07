/*
 * XREFs of ?ReadPresentDirtyRectsData@@YAJPEBVDXGADAPTER@@IPEBVCIFlipPresentHistoryTokenData@@PEAPEAVCRefCountedBuffer@@@Z
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetDirtyRegionRectCount@CIFlipPresentHistoryTokenRedirectedFlip@@UEBAIXZ
 *     ?GetDirtyRegionRects@CIFlipPresentHistoryTokenRedirectedFlip@@UEBAPEBUtagRECT@@XZ
 *     ?GetScrollRect@CIFlipPresentHistoryTokenRedirectedFlip@@UEBAPEBUtagRECT@@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall ReadPresentDirtyRectsData(
        const struct DXGADAPTER *a1,
        int a2,
        const struct CIFlipPresentHistoryTokenData *a3,
        struct CRefCountedBuffer **a4)
{
  __int64 (__fastcall *v6)(CIFlipPresentHistoryTokenRedirectedFlip *); // rax
  unsigned int DirtyRegionRectCount; // eax
  __int64 v8; // rbp
  const struct tagRECT *(__fastcall *v9)(CIFlipPresentHistoryTokenRedirectedFlip *); // rax
  const struct tagRECT *DirtyRegionRects; // rax
  const struct tagRECT *v11; // r12
  const struct tagRECT *(__fastcall *v12)(CIFlipPresentHistoryTokenRedirectedFlip *); // rax
  const struct tagRECT *ScrollRect; // rax
  const struct tagRECT *v14; // rbx
  BOOL v15; // esi
  int v16; // r13d
  char *v17; // rax
  struct CRefCountedBuffer *v18; // rdi
  char *v19; // r14
  size_t v20; // rbp

  *a4 = 0LL;
  v6 = *(__int64 (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *))(*(_QWORD *)a3 + 168LL);
  if ( v6 == CIFlipPresentHistoryTokenRedirectedFlip::GetDirtyRegionRectCount )
  {
    DirtyRegionRectCount = CIFlipPresentHistoryTokenRedirectedFlip::GetDirtyRegionRectCount(a3);
  }
  else
  {
    DirtyRegionRectCount = v6(a3);
  }
  v8 = DirtyRegionRectCount;
  v9 = *(const struct tagRECT *(__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *))(*(_QWORD *)a3 + 176LL);
  if ( v9 == CIFlipPresentHistoryTokenRedirectedFlip::GetDirtyRegionRects )
  {
    DirtyRegionRects = CIFlipPresentHistoryTokenRedirectedFlip::GetDirtyRegionRects(a3);
  }
  else
  {
    DirtyRegionRects = v9(a3);
  }
  v11 = DirtyRegionRects;
  v12 = *(const struct tagRECT *(__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *))(*(_QWORD *)a3 + 184LL);
  if ( v12 == CIFlipPresentHistoryTokenRedirectedFlip::GetScrollRect )
  {
    ScrollRect = CIFlipPresentHistoryTokenRedirectedFlip::GetScrollRect(a3);
  }
  else
  {
    ScrollRect = v12(a3);
  }
  v14 = ScrollRect;
  v15 = ScrollRect && (ScrollRect->left || ScrollRect->right || ScrollRect->top || ScrollRect->bottom);
  if ( !(_DWORD)v8 && !v15 )
  {
    return 0LL;
  }
  v16 = v15 + v8;
  v17 = (char *)operator new[]((unsigned int)(16 * (v15 + v8) + 40), 0x4B677844u, POOL_FLAG_NON_PAGED);
  v18 = (struct CRefCountedBuffer *)v17;
  if ( v17 )
  {
    *(_QWORD *)v17 = 0LL;
    *((_DWORD *)v17 + 2) = 16 * (v15 + v8) + 24;
    *((_DWORD *)v17 + 3) = 1;
    v19 = v17 + 40;
    *((_DWORD *)v17 + 4) = 1;
    v20 = 16 * v8;
    *((_DWORD *)v17 + 6) = a2;
    *((_QWORD *)v17 + 4) = v17 + 40;
    *((_DWORD *)v17 + 7) = v16;
    memmove(v17 + 40, v11, v20);
    if ( v15 )
    {
      *(struct tagRECT *)&v19[v20] = *v14;
    }
    *a4 = v18;
    return 0LL;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 1732;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate memory for present dirty rects data",
    1732LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
