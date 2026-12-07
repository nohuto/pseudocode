/*
 * XREFs of ?CopyData@CRegion@FastRegion@@IEAAJPEBVCRgnData@Internal@2@@Z
 * Callers:
 *     ?AddOcclusionInformation@CBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?BuildFromRects@CRegionShape@@QEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@I@Z
 *     ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEAV2@@Z
 *     ?NotifyRenderedRect@COverlaySwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?TryAddRectangle@CRegion@@QEAAJAEBUtagRECT@@@Z
 * Callees:
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

__int64 __fastcall FastRegion::CRegion::CopyData(
        FastRegion::CRegion **this,
        const struct FastRegion::Internal::CRgnData *a2)
{
  char *v2; // r14
  FastRegion::CRegion *v3; // rbx
  int *v4; // r15
  int v7; // esi
  int v8; // eax
  int v9; // ecx
  int v10; // r10d
  char *v11; // r11
  char *v12; // rax
  _DWORD *v13; // r9
  __int64 v14; // rcx
  char *v15; // rdx
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  signed __int64 v18; // r11
  HANDLE ProcessHeap; // rax

  v2 = (char *)a2 + 12;
  v3 = *this;
  v4 = (int *)(this + 1);
  v7 = *((_DWORD *)a2 + 2 * *(_DWORD *)a2 + 2)
     + 8 * *(_DWORD *)a2
     - 12
     - *((_DWORD *)a2 + 4)
     + 8 * (*(_DWORD *)a2 - 1)
     + 24;
  if ( this + 1 == (FastRegion::CRegion **)*this )
  {
    v8 = 60;
  }
  else
  {
    v8 = *v4;
  }
  if ( v8 < v7 )
  {
    ProcessHeap = GetProcessHeap();
    v3 = (FastRegion::CRegion *)HeapAlloc(ProcessHeap, 0, v7);
    if ( !v3 )
    {
      return 2147942414LL;
    }
    FastRegion::CRegion::FreeMemory(this);
    *this = v3;
    *v4 = v7;
  }
  v9 = *(_DWORD *)a2;
  v10 = 0;
  *(_DWORD *)v3 = *(_DWORD *)a2;
  *((_DWORD *)v3 + 1) = *((_DWORD *)a2 + 1);
  *((_DWORD *)v3 + 2) = *((_DWORD *)a2 + 2);
  v11 = &v2[*((int *)v2 + 1)];
  v12 = (char *)v3 + 8 * v9 + 12;
  if ( v9 > 0 )
  {
    v13 = (_DWORD *)((char *)v3 + 12);
    do
    {
      *v13 = *(_DWORD *)((char *)v13 + a2 - v3);
      v13 += 2;
      v14 = v10++;
      *((_DWORD *)v3 + 2 * v14 + 4) = (_DWORD)a2
                                    + 8 * v14
                                    + 4 * ((v12 - v11) >> 2)
                                    + *((_DWORD *)a2 + 2 * v14 + 4)
                                    - ((_DWORD)v3
                                     + 8 * v14);
    }
    while ( v10 < *(_DWORD *)v3 );
  }
  v15 = (char *)a2 + 8 * *(_DWORD *)a2 + 4;
  v16 = (unsigned __int64)((int)v15 + *((_DWORD *)v15 + 1) - *((_DWORD *)a2 + 4) - (int)v2) >> 2;
  v17 = (int)v16;
  if ( (int)v16 > 0 )
  {
    v18 = v11 - v12;
    do
    {
      *(_DWORD *)v12 = *(_DWORD *)&v12[v18];
      v12 += 4;
      --v17;
    }
    while ( v17 );
  }
  return 0LL;
}
