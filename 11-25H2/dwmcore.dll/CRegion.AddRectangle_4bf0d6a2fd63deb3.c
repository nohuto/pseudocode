/*
 * XREFs of ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?AddOcclusionRegion@CDDisplayRenderTarget@@UEBA_NPEAVCRegion@@@Z
 *     ?AddOcclusionRegion@CLegacyRenderTarget@@UEBA_NPEAVCRegion@@@Z
 *     ?AddTightDeviceDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AddTightDirtyRect@?$CTargetDirtyBase@$07@@MEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AddTightDirtyRect@CMonitorDirty@@MEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 *     ?BuildCommandList@CComputeScribbleFramebuffer@@AEAAJPEAVCComputeScribbleStopwatch@@PEAUIDCompositionDirectInkSuperWetRenderer@@PEAUComputeScribbleLatencyData@@@Z
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?GetContentBounds@CCursorVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetContentRegion@CPrimitiveGroupDrawListGenerator@@QEAAPEBVCRegion@@XZ
 *     ?Initialize@CEmptyRegionDrawListBrush@@AEAAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?EstimateSizeUnion@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Union@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     __security_check_cookie
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

void __fastcall CRegion::AddRectangle(const struct FastRegion::Internal::CRgnData **this, const struct tagRECT *a2)
{
  LONG right; // r9d
  LONG left; // r10d
  LONG top; // r8d
  _DWORD *v6; // rbx
  int v7; // r15d
  int v8; // esp
  signed __int32 v9; // edi
  int *v10; // r12
  signed int v11; // r14d
  int v12; // eax
  int v13; // r10d
  signed int v14; // r8d
  char *v15; // r11
  char *v16; // rax
  _DWORD *v17; // r9
  __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r11
  void *v22; // rbx
  HANDLE v23; // rax
  int v24; // eax
  FastRegion::Internal::CRgnData *v25; // rcx
  int *v26; // rbx
  _DWORD *v27; // r14
  int v28; // r13d
  int *v29; // r15
  int v30; // r12d
  int v31; // eax
  int v32; // ecx
  int v33; // r11d
  __int64 v34; // r9
  _DWORD *v35; // r8
  _DWORD *v36; // r10
  __int64 v37; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r9
  FastRegion::Internal::CRgnData *v42; // rbx
  HANDLE ProcessHeap; // rax
  int v44; // r15d
  FastRegion::Internal::CRgnData *v45; // rax
  LPVOID lpMem; // [rsp+28h] [rbp-E0h] BYREF
  int v47; // [rsp+30h] [rbp-D8h] BYREF
  LONG v48; // [rsp+34h] [rbp-D4h]
  LONG v49; // [rsp+38h] [rbp-D0h]
  LONG v50; // [rsp+3Ch] [rbp-CCh] BYREF
  signed int v51; // [rsp+40h] [rbp-C8h]
  LONG bottom; // [rsp+44h] [rbp-C4h]
  unsigned int v53; // [rsp+48h] [rbp-C0h]
  _DWORD v54[5]; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v55; // [rsp+78h] [rbp-90h]
  FastRegion::Internal::CRgnData *v56; // [rsp+80h] [rbp-88h]
  _BYTE v57[256]; // [rsp+88h] [rbp-80h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  right = a2->right;
  left = a2->left;
  top = a2->top;
  lpMem = &v47;
  if ( left >= right || top >= a2->bottom )
  {
    return;
  }
  v6 = *this;
  v7 = 2;
  bottom = a2->bottom;
  v50 = top;
  v47 = 2;
  v48 = left;
  v49 = right;
  v53 = (unsigned int)v54 - (v8 + 60) + 8;
  v51 = (unsigned int)v54 - (unsigned int)&v50;
  v54[0] = left;
  v54[1] = right;
  if ( *v6 )
  {
    v24 = FastRegion::Internal::CRgnData::EstimateSizeUnion(
            (const struct FastRegion::Internal::CRgnData *)v6,
            (const struct FastRegion::Internal::CRgnData *)&v47);
    v25 = (FastRegion::Internal::CRgnData *)v57;
    v56 = (FastRegion::Internal::CRgnData *)v57;
    LODWORD(v55) = v24;
    if ( (unsigned __int64)v24 > 0x100 )
    {
      v45 = (FastRegion::Internal::CRgnData *)MIDL_user_allocate(v24);
      v25 = v45;
      if ( !v45 )
      {
        if ( v57 != (_BYTE *)v56 )
        {
          operator delete(v56);
        }
        goto LABEL_38;
      }
      v56 = v45;
    }
    FastRegion::Internal::CRgnData::Union(v25, *this, (const struct FastRegion::Internal::CRgnData *)lpMem);
    v26 = (int *)v56;
    v9 = 0;
    if ( *(_DWORD *)v56 )
    {
      if ( v57 == (_BYTE *)v56 )
      {
        v27 = *this;
        v28 = (_DWORD)v56 + 12;
        v29 = (int *)(this + 1);
        v30 = *((_DWORD *)v56 + 2 * *(_DWORD *)v56 + 2)
            + 8 * *(_DWORD *)v56
            - *((_DWORD *)v56 + 4)
            - 12
            + 8 * (*(_DWORD *)v56 - 1)
            + 24;
        if ( this + 1 == (const struct FastRegion::Internal::CRgnData **)*this )
        {
          v31 = 60;
        }
        else
        {
          v31 = *v29;
        }
        if ( v31 >= v30 )
        {
          goto LABEL_28;
        }
        v27 = MIDL_user_allocate(v30);
        if ( v27 )
        {
          FastRegion::CRegion::FreeMemory(this);
          *this = (const struct FastRegion::Internal::CRgnData *)v27;
          *v29 = v30;
LABEL_28:
          v32 = *v26;
          v33 = 0;
          *v27 = *v26;
          v27[1] = v26[1];
          v27[2] = v26[2];
          v34 = (__int64)v26 + v26[4] + 12;
          v35 = &v27[2 * v32 + 3];
          if ( v32 > 0 )
          {
            v36 = v27 + 3;
            do
            {
              *v36 = *(_DWORD *)((char *)v36 + (char *)v26 - (char *)v27);
              v36 += 2;
              v37 = v33++;
              v27[2 * v37 + 4] = 4 * (((__int64)v35 - v34) >> 2)
                               + (_DWORD)v26
                               + 8 * v37
                               + v26[2 * v37 + 4]
                               - ((_DWORD)v27
                                + 8 * v37);
            }
            while ( v33 < *v27 );
          }
          v38 = (__int64)&v26[2 * *v26 + 1];
          v39 = (unsigned __int64)((int)v38 + *(_DWORD *)(v38 + 4) - v26[4] - v28) >> 2;
          v40 = (int)v39;
          if ( (int)v39 > 0 )
          {
            v41 = v34 - (_QWORD)v35;
            do
            {
              *v35 = *(_DWORD *)((char *)v35 + v41);
              ++v35;
              --v40;
            }
            while ( v40 );
          }
          goto LABEL_34;
        }
        v9 = -2147024882;
      }
      else
      {
        v44 = v55;
        v56 = (FastRegion::Internal::CRgnData *)v57;
        LODWORD(v55) = 0;
        FastRegion::CRegion::FreeMemory(this);
        *this = (const struct FastRegion::Internal::CRgnData *)v26;
        *((_DWORD *)this + 2) = v44;
      }
    }
    else
    {
      *(_DWORD *)*this = 0;
    }
LABEL_34:
    v42 = v56;
    if ( v57 != (_BYTE *)v56 && v56 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v42);
    }
    goto LABEL_15;
  }
  v9 = 0;
  if ( this == (const struct FastRegion::Internal::CRgnData **)&lpMem )
  {
    goto LABEL_15;
  }
  v10 = (int *)(this + 1);
  v11 = (unsigned int)v54 - 60 - (unsigned int)&v50 - ((unsigned int)v54 - (unsigned int)&v50) + 96;
  if ( this + 1 == (const struct FastRegion::Internal::CRgnData **)v6 )
  {
    v12 = 60;
  }
  else
  {
    v12 = *v10;
  }
  if ( v12 >= v11 )
  {
    goto LABEL_8;
  }
  v6 = MIDL_user_allocate(v11);
  if ( v6 )
  {
    FastRegion::CRegion::FreeMemory(this);
    v7 = v47;
    *this = (const struct FastRegion::Internal::CRgnData *)v6;
    *v10 = v11;
LABEL_8:
    *v6 = v7;
    v13 = 0;
    v6[1] = v48;
    v6[2] = v49;
    v14 = v51;
    v15 = (char *)&v50 + v51;
    v16 = (char *)&v6[2 * v7 + 3];
    if ( v7 > 0 )
    {
      v17 = v6 + 3;
      do
      {
        *v17 = *(_DWORD *)((char *)v17 + (char *)&v47 - (char *)v6);
        v17 += 2;
        v18 = v13++;
        v6[2 * v18 + 4] = (unsigned int)(&v50 + 2 * v18)
                        + 4 * ((v16 - v15) >> 2)
                        + *(&v50 + 2 * v18 + 1)
                        - ((_DWORD)v6
                         + 8 * v18
                         + 12);
      }
      while ( v13 < *v6 );
      v14 = v51;
    }
    v19 = (unsigned __int64)(int)((unsigned int)&v50 + 8 * (v47 - 1) + *(&v50 + 2 * v47 - 1) - (unsigned int)&v50 - v14) >> 2;
    v20 = (int)v19;
    if ( (int)v19 > 0 )
    {
      v21 = v15 - v16;
      do
      {
        *(_DWORD *)v16 = *(_DWORD *)&v16[v21];
        v16 += 4;
        --v20;
      }
      while ( v20 );
    }
    goto LABEL_15;
  }
LABEL_38:
  v9 = -2147024882;
LABEL_15:
  v22 = lpMem;
  if ( &v47 != lpMem && lpMem )
  {
    v23 = GetProcessHeap();
    HeapFree(v23, 0, v22);
  }
  if ( v9 < 0 )
  {
    ModuleFailFastForHRESULT(v9, retaddr);
  }
}
