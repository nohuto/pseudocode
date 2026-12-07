/*
 * XREFs of ?Copy@CRegion@@QEAAXAEBV1@@Z
 * Callers:
 *     ?AddDirtyRegion@CGDISubSectionBitmapRealization@@EEAAXAEBVCRegion@@@Z
 *     ?BuildFromCRegion@CRegionShape@@QEAAXAEBVCRegion@@@Z
 *     ?ConvertDesktopAndAppPlanes@CConversionSwapChain@@IEAAJAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@0@Z
 *     ?CopyFrontToBackBuffer@CCompSwapChain@@UEAAJXZ
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?GetComputeScribbleInvalidRects@CScribbleSwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCMergedRect@@@Z
 *     ?Present@CCompSwapChain@@QEAAJII@Z
 *     ?PresentMPO@CConversionSwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 *     ?SaveDirtyForPreRender@CComputeScribbleFramebuffer@@QEAAXXZ
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

void __fastcall CRegion::Copy(FastRegion::CRegion **this, FastRegion::CRegion **a2)
{
  int *v2; // rbx
  int v4; // r8d
  CRegion *v5; // rdi
  int *v6; // r15
  int v7; // ebp
  int v8; // eax
  int v9; // ecx
  int v10; // r10d
  __int64 v11; // r11
  _DWORD *v12; // rax
  _DWORD *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r11
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( this != a2 )
  {
    v2 = (int *)*a2;
    v4 = *(_DWORD *)*a2;
    if ( v4 )
    {
      v5 = *this;
      v6 = (int *)(this + 1);
      v7 = v2[2 * v4 + 2] + 8 * v4 - 12 - v2[4] + 8 * (v4 - 1) + 24;
      if ( this + 1 == (FastRegion::CRegion **)*this )
      {
        v8 = 60;
      }
      else
      {
        v8 = *v6;
      }
      if ( v8 < v7 )
      {
        v5 = (CRegion *)MIDL_user_allocate(v7);
        if ( !v5 )
        {
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        FastRegion::CRegion::FreeMemory(this);
        *this = v5;
        *v6 = v7;
      }
      v9 = *v2;
      v10 = 0;
      *(_DWORD *)v5 = *v2;
      *((_DWORD *)v5 + 1) = v2[1];
      *((_DWORD *)v5 + 2) = v2[2];
      v11 = (__int64)v2 + v2[4] + 12;
      v12 = (_DWORD *)((char *)v5 + 8 * v9 + 12);
      if ( v9 > 0 )
      {
        v13 = (_DWORD *)((char *)v5 + 12);
        do
        {
          *v13 = *(_DWORD *)((char *)v13 + (char *)v2 - (char *)v5);
          v13 += 2;
          v14 = v10++;
          *((_DWORD *)v5 + 2 * v14 + 4) = (_DWORD)v2
                                        + 8 * v14
                                        + 4 * (((__int64)v12 - v11) >> 2)
                                        + v2[2 * v14 + 4]
                                        - ((_DWORD)v5
                                         + 8 * v14);
        }
        while ( v10 < *(_DWORD *)v5 );
      }
      v15 = (__int64)&v2[2 * *v2 + 1];
      v16 = (unsigned __int64)((int)v15 + *(_DWORD *)(v15 + 4) - v2[4] - ((int)v2 + 12)) >> 2;
      v17 = (int)v16;
      if ( (int)v16 > 0 )
      {
        v18 = v11 - (_QWORD)v12;
        do
        {
          *v12 = *(_DWORD *)((char *)v12 + v18);
          ++v12;
          --v17;
        }
        while ( v17 );
      }
    }
    else
    {
      *(_DWORD *)*this = 0;
    }
  }
}
