/*
 * XREFs of ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?EnsureWeights@?$CRectangleCollection@$07@@AEAAXXZ
 *     ?FindBestMandatoryMergePair@?$CRectangleCollection@$07@@QEAAXPEAI0@Z
 *     ?GetDeviceTransform@CDDisplayRenderTarget@@UEBAAEBVCMILMatrix@@XZ
 *     ?GetDeviceTransform@CLegacyRenderTarget@@UEBAAEBVCMILMatrix@@XZ
 *     ?GetOptimizedRect@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IAEBV2@AEBVCOcclusionContext@@PEAVCRegion@@PEBVCMILMatrix@@_NAEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?GetRectCount@CTreeDirty@@QEBAIXZ
 *     ?GetTreeBounds@CDDisplayRenderTarget@@UEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetTreeBounds@CLegacyRenderTarget@@UEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?Merge@?$CRectangleCollection@$07@@QEAA_NII@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     ?UpdateOverhead@?$CRectangleCollection@$07@@AEAAXII@Z
 *     ?UseSuperSample@CDDisplayRenderTarget@@UEBA_NXZ
 *     ?UseSuperSample@CLegacyRenderTarget@@UEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMonitorDirty::AddDirtyRegion(__int64 a1, CTreeDirty *a2, __int64 a3)
{
  bool v3; // zf
  _QWORD *v4; // r14
  __int64 v7; // rcx
  __int64 (*v8)(void); // rax
  __int64 TreeBounds; // rax
  const struct D2D_RECT_F *v10; // r13
  __int64 v11; // rax
  unsigned int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // r12
  CLegacyRenderTarget *v15; // rcx
  __int64 (*v16)(void); // rax
  const struct CMILMatrix *DeviceTransform; // rax
  CLegacyRenderTarget *v18; // rcx
  __int64 v19; // r15
  __int64 (*v20)(void); // rax
  char v21; // al
  char v22; // bp
  LPVOID *p_lpMem; // rax
  const char *v24; // r9
  unsigned int v25; // eax
  const struct FastRegion::Internal::CRgnData **v26; // rcx
  void *v27; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int *v29; // rcx
  unsigned int v30; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-B4h] BYREF
  _QWORD *v32; // [rsp+58h] [rbp-B0h]
  int v33[4]; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v35[18]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v3 = *(_BYTE *)(a1 + 2272) == 0;
  v4 = (_QWORD *)a3;
  v32 = (_QWORD *)a3;
  if ( v3 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 32LL);
    if ( (char *)v8 == (char *)CLegacyRenderTarget::GetTreeBounds )
    {
      TreeBounds = CLegacyRenderTarget::GetTreeBounds(v7, (__int64)CLegacyRenderTarget::GetTreeBounds, a3);
    }
    else if ( (char *)v8 == (char *)CDDisplayRenderTarget::GetTreeBounds )
    {
      TreeBounds = CDDisplayRenderTarget::GetTreeBounds(v7, (__int64)CDDisplayRenderTarget::GetTreeBounds, a3);
    }
    else
    {
      TreeBounds = v8();
    }
    v10 = (const struct D2D_RECT_F *)TreeBounds;
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 2280) + 56LL))(*(_QWORD *)(a1 + 2280));
    v12 = 0;
    v13 = 0LL;
    if ( g_pComposition )
    {
      v13 = *((_QWORD *)g_pComposition + 116);
    }
    if ( *(_QWORD *)(v11 + 2672) == v13 )
    {
      v14 = v11 + 2648;
    }
    else
    {
      v14 = 0LL;
    }
    v15 = *(CLegacyRenderTarget **)(a1 + 8);
    v16 = *(__int64 (**)(void))(*(_QWORD *)v15 + 64LL);
    if ( (char *)v16 == (char *)CLegacyRenderTarget::GetDeviceTransform )
    {
      DeviceTransform = CLegacyRenderTarget::GetDeviceTransform(v15);
    }
    else if ( (char *)v16 == (char *)CDDisplayRenderTarget::GetDeviceTransform )
    {
      DeviceTransform = CDDisplayRenderTarget::GetDeviceTransform(v15);
    }
    else
    {
      DeviceTransform = (const struct CMILMatrix *)v16();
    }
    v18 = *(CLegacyRenderTarget **)(a1 + 8);
    v19 = (__int64)DeviceTransform;
    v20 = *(__int64 (**)(void))(*(_QWORD *)v18 + 40LL);
    if ( (char *)v20 == (char *)CLegacyRenderTarget::UseSuperSample )
    {
      v21 = CLegacyRenderTarget::UseSuperSample(v18);
    }
    else if ( (char *)v20 == (char *)CDDisplayRenderTarget::UseSuperSample )
    {
      v21 = CDDisplayRenderTarget::UseSuperSample(v18);
    }
    else
    {
      v21 = v20();
    }
    v22 = v21;
    v35[0] = 0;
    lpMem = v35;
    if ( (unsigned int)CTreeDirty::GetRectCount(a2) )
    {
      do
      {
        p_lpMem = &lpMem;
        if ( !*(_QWORD *)(a1 + 464) )
        {
          p_lpMem = 0LL;
        }
        CTreeDirty::GetOptimizedRect(
          (__int64)a2,
          (struct D2D_RECT_F *)v33,
          v12,
          v10,
          v14,
          (FastRegion::CRegion *)p_lpMem,
          v19,
          v22,
          v4);
        if ( *(float *)&v33[2] > *(float *)v33 && *(float *)&v33[3] > *(float *)&v33[1] )
        {
          if ( *(float *)&v33[2] > *(float *)v33 && *(float *)&v33[3] > *(float *)&v33[1] )
          {
            if ( *(_BYTE *)(a1 + 456) == 1 )
            {
              *(_BYTE *)(a1 + 456) = 0;
            }
            *(_OWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 16) + 20) = *(_OWORD *)v33;
            v25 = *(_DWORD *)(a1 + 16) + 1;
            *(_DWORD *)(a1 + 16) = v25;
            if ( v25 > 8 )
            {
              if ( v25 > 9 )
              {
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  62LL,
                  (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\MergedRect.h",
                  v24);
              }
              v29 = (unsigned int *)(a1 + 16);
              if ( *(_BYTE *)(a1 + 452) )
              {
                CRectangleCollection<8>::EnsureWeights((__int64)v29);
              }
              else
              {
                CRectangleCollection<8>::UpdateOverhead(v29, 8u, 0xFFFFFFFF);
              }
              v31 = 0;
              v30 = 0;
              CRectangleCollection<8>::FindBestMandatoryMergePair(a1 + 16, &v31, (int *)&v30);
              CRectangleCollection<8>::Merge((unsigned int *)(a1 + 16), v31, v30);
            }
            else
            {
              *(_BYTE *)(a1 + 452) = 1;
            }
          }
          v26 = *(const struct FastRegion::Internal::CRgnData ***)(a1 + 464);
          if ( v26 )
          {
            CRegion::Union(v26, (const struct FastRegion::Internal::CRgnData **)&lpMem);
            *(_DWORD *)lpMem = 0;
          }
          v4 = v32;
        }
        ++v12;
      }
      while ( v12 < (unsigned int)CTreeDirty::GetRectCount(a2) );
      v27 = lpMem;
      if ( v35 != lpMem )
      {
        if ( lpMem )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v27);
        }
      }
    }
  }
}
