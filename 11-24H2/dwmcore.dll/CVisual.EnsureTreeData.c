/*
 * XREFs of ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 * Callers:
 *     ?CalcAncestorTransforms@CVisualTree@@AEBAJPEBVCVisual@@@Z
 *     ?CalcTransform@CPreWalkVisual@@AEAAXPEAVCVisual@@PEBVCVisualTree@@_K@Z
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?DirtyBoundsForTransformParentChild@CPreWalkVisual@@CAXPEAVCVisual@@PEBVCVisualTree@@@Z
 *     ?EnsureAncestorTransforms@CVisualTree@@QEBAJPEBVCVisual@@@Z
 *     ?EnsureAncestorTransforms_Legacy@CVisualTree@@AEBAJPEBVCVisual@@@Z
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?InvalidateTransformParent@CVisual@@IEAAXPEBVCVisualTree@@@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?UpdateBVIForVisual@CPreComputeContext@@AEBAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callees:
 *     ?Initialize@CTreeData@@MEAAXPEAVCVisualTree@@PEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 **__fastcall CVisual::EnsureTreeData(CVisual *this, const struct CVisualTree *a2)
{
  int **v2; // rbx
  unsigned int v4; // ebp
  __int64 **v6; // rdi
  int **v7; // r8
  int *v9; // r9
  __int64 v10; // rax
  _BYTE *v11; // rdx
  __int64 i; // rcx
  __int64 ****v13; // rcx
  __int64 ***v14; // rcx
  __int64 **j; // rax
  unsigned int *v16; // r9
  int v17; // r10d
  __int64 v18; // r8
  _BYTE *v19; // r11
  unsigned int v20; // eax
  _BYTE *v21; // rcx
  unsigned int *v22; // rbx
  char *v23; // rbx
  void **v24; // rax
  void (__fastcall *v25)(CVisualTreeData *__hidden, struct CVisualTree *, struct CVisual *); // rax
  HANDLE ProcessHeap; // rax
  char *v27; // rax
  char v28; // al
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (int **)((char *)this + 232);
  v4 = 0;
  v6 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
  {
    v6 = (__int64 **)((char *)this + 328);
  }
  else
  {
    v9 = *v2;
    v7 = v2;
    if ( **v2 >= 0 )
    {
      goto LABEL_18;
    }
    v10 = (unsigned int)v9[1];
    v11 = v9 + 2;
    for ( i = 0LL; (unsigned int)i < (unsigned int)v10; ++v11 )
    {
      if ( *v11 == 1 )
      {
        break;
      }
      i = (unsigned int)(i + 1);
    }
    if ( (unsigned int)i >= (unsigned int)v10 )
    {
      v13 = 0LL;
    }
    else
    {
      v13 = (__int64 ****)((char *)v9 + 8 * i - (((_BYTE)v10 + 15) & 7) + v10 + 15);
    }
    v14 = *v13;
    if ( v14 )
    {
      for ( j = *v14; ; j = (__int64 **)*j )
      {
        v2 = v7;
        if ( j == (__int64 **)v14 )
        {
          break;
        }
        if ( j[4] == (__int64 *)a2 )
        {
          v6 = j - 44;
          break;
        }
      }
    }
  }
  v7 = v2;
  if ( v6 )
  {
    return v6;
  }
LABEL_18:
  v16 = (unsigned int *)*v7;
  v17 = **v7;
  if ( (v17 & 0x10000000) == 0 )
  {
    goto LABEL_33;
  }
  v18 = v16[1];
  v19 = v16 + 2;
  v20 = 0;
  if ( (_DWORD)v18 )
  {
    v21 = v16 + 2;
    do
    {
      if ( *v21 == 4 )
      {
        break;
      }
      ++v20;
      ++v21;
    }
    while ( v20 < (unsigned int)v18 );
  }
  v22 = v20 >= (unsigned int)v18 ? 0LL : (unsigned int *)((char *)v16 + 8LL * v20 - (((_BYTE)v18 + 15) & 7) + v18 + 15);
  v23 = *(char **)v22;
  if ( v23 )
  {
    *v16 = v17 & 0xEFFFFFFF;
    if ( (_DWORD)v18 )
    {
      do
      {
        if ( *v19 == 4 )
        {
          break;
        }
        ++v4;
        ++v19;
      }
      while ( v4 < (unsigned int)v18 );
    }
    if ( v4 < (unsigned int)v18 )
    {
      *((_BYTE *)v16 + v4 + 8) = 0;
    }
    v24 = *(void ***)v23;
  }
  else
  {
LABEL_33:
    ProcessHeap = GetProcessHeap();
    v27 = (char *)HeapAlloc(ProcessHeap, 0, 0x188uLL);
    v23 = v27;
    if ( !v27 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    *((_DWORD *)v27 + 2) = 0;
    *(_QWORD *)v27 = &CTreeData::`vftable';
    *((_DWORD *)v27 + 3) = 257;
    *((_QWORD *)v27 + 2) = v27 + 40;
    *((_QWORD *)v27 + 3) = v27 + 40;
    *((_QWORD *)v27 + 4) = v27 + 72;
    *((_QWORD *)v27 + 14) = 0LL;
    *((_QWORD *)v27 + 16) = 0LL;
    *((_QWORD *)v27 + 9) = 0LL;
    *((_QWORD *)v27 + 10) = 0LL;
    *((_QWORD *)v27 + 11) = 0LL;
    *((_QWORD *)v27 + 12) = 0LL;
    *((_QWORD *)v27 + 13) = 0LL;
    *((_QWORD *)v27 + 15) = 0LL;
    *((_DWORD *)v27 + 34) = 16843008;
    *((_QWORD *)v27 + 18) = v27 + 168;
    *((_QWORD *)v27 + 19) = v27 + 168;
    *((_QWORD *)v27 + 20) = v27 + 176;
    *((_QWORD *)v27 + 22) = v27 + 200;
    *((_QWORD *)v27 + 23) = v27 + 200;
    *((_QWORD *)v27 + 24) = v27 + 208;
    *((_QWORD *)v27 + 26) = 0LL;
    *((_QWORD *)v27 + 27) = 0LL;
    *((_QWORD *)v27 + 28) = 0LL;
    *((_QWORD *)v27 + 29) = 0LL;
    *((_QWORD *)v27 + 30) = 0LL;
    *((_QWORD *)v27 + 31) = 0LL;
    *((_QWORD *)v27 + 32) = 0LL;
    *((_QWORD *)v27 + 33) = 0LL;
    *((_QWORD *)v27 + 34) = 0LL;
    *(_QWORD *)(v27 + 340) = 1065353216LL;
    *((_QWORD *)v27 + 35) = 1065353216LL;
    *((_QWORD *)v27 + 36) = 0LL;
    *((_DWORD *)v27 + 74) = 0;
    *(_QWORD *)(v27 + 300) = 1065353216LL;
    *(_QWORD *)(v27 + 308) = 0LL;
    *((_DWORD *)v27 + 79) = 0;
    *((_QWORD *)v27 + 40) = 1065353216LL;
    *((_QWORD *)v27 + 41) = 0LL;
    *((_DWORD *)v27 + 84) = 0;
    v28 = v27[345] & 0xE9;
    v23[344] = -86;
    v23[345] = v28 | 0x29;
    v24 = &CVisualTreeData::`vftable';
    *(_QWORD *)v23 = &CVisualTreeData::`vftable';
    *((_QWORD *)v23 + 48) = 0LL;
  }
  v25 = (void (__fastcall *)(CVisualTreeData *__hidden, struct CVisualTree *, struct CVisual *))v24[1];
  if ( v25 == CVisualTreeData::Initialize )
  {
    *((_QWORD *)v23 + 48) = a2;
    CTreeData::Initialize((CTreeData *)v23, 0LL, this);
  }
  else
  {
    v25((CVisualTreeData *)v23, a2, this);
  }
  return (__int64 **)v23;
}
