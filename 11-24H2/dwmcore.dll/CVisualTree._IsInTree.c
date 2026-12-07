/*
 * XREFs of ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 * Callers:
 *     ?EnsureAncestorTransforms@CVisualTree@@QEBAJPEBVCVisual@@@Z
 *     ?EnsureAncestorTransforms_Legacy@CVisualTree@@AEBAJPEBVCVisual@@@Z
 *     ?EnsureCursorVisual@CRemoteRenderTarget@@IEAAJXZ
 *     ?GetBackdropSourceRect@CCompositionMagnifierBrush@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@AEBV2@@Z
 *     ?GetHardwareShapeBounds@CCursorVisual@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCDesktopTree@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 *     ?ProcessPostSubgraphWindowBackgroundTreatment@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 *     ?ShouldRenderCursor@CCaptureRenderTarget@@MEBA_NPEBVCVisual@@@Z
 *     ?ShouldRenderCursor@COffScreenRenderTarget@@MEBA_NPEBVCVisual@@@Z
 *     ?TryGetWorldTransformForInteraction@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@@Z
 *     _lambda_6db2594a0168cb8e817f46c6c665a2a7_::operator()
 *     _lambda_9b54b8da5b6161260040d9a1d48b9ff5_::operator()
 * Callees:
 *     ?IsOfType@?$CTransform3DGeneratedT@VCTransform3D@@VCEffect@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CVisualTree::_IsInTree(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rbx
  float v6; // xmm8_4
  __int64 v7; // rdi
  char v8; // al
  _DWORD *v9; // r8
  float v10; // xmm6_4
  float v11; // xmm0_4
  __int64 v12; // rax
  float v13; // xmm1_4
  float v14; // xmm2_4
  float v16; // edx
  float *v17; // rcx
  __int64 v18; // rax
  _BYTE *v19; // rdx
  unsigned int i; // ecx
  float **v21; // rsi
  float *v22; // rsi
  __int64 (__fastcall *v23)(); // rax

  v4 = a2;
  v6 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  v7 = a2;
  while ( 1 )
  {
    if ( !v4 )
    {
      return 0;
    }
    if ( (unsigned int)(a3 - 1) <= 1 )
    {
      v8 = *(_BYTE *)(v4 + 106);
      if ( (v8 & 0x40) == 0 || (v8 & 1) != 0 )
      {
        return 0;
      }
      if ( a3 == 2 )
      {
        v9 = *(_DWORD **)(v4 + 232);
        v10 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
        if ( (*v9 & 0x800000) == 0 )
        {
          goto LABEL_14;
        }
        v18 = (unsigned int)v9[1];
        v19 = v9 + 2;
        for ( i = 0; i < (unsigned int)v18; ++v19 )
        {
          if ( *v19 == 9 )
          {
            break;
          }
          ++i;
        }
        if ( i >= (unsigned int)v18 )
        {
          v21 = 0LL;
        }
        else
        {
          v21 = (float **)((char *)v9 + 8LL * i - (((_BYTE)v18 + 15) & 7) + v18 + 15);
        }
        v22 = *v21;
        v23 = *(__int64 (__fastcall **)())(*(_QWORD *)v22 + 64LL);
        if ( v23 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
        {
          goto LABEL_28;
        }
        if ( (char *)v23 == (char *)&CMatrixTransform3D::IsOfType )
        {
          if ( !CTransform3DGeneratedT<CTransform3D,CEffect>::IsOfType((__int64)v22, 56) )
          {
            goto LABEL_14;
          }
        }
        else if ( !((unsigned __int8 (__fastcall *)(float *, __int64))v23)(v22, 56LL) )
        {
LABEL_14:
          v11 = fminf(1.0, fmaxf(v10, 0.0));
          if ( v4 == *(_QWORD *)(a1 + 72) )
          {
            v14 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
          }
          else
          {
            v12 = *(_QWORD *)(v4 + 224);
            if ( (*(_DWORD *)(v12 + 4) & 0x8000000) != 0 )
            {
              v16 = *(float *)(v12 + 12);
              v17 = (float *)(v12 + 12);
              if ( (LODWORD(v16) & 0x7F000000) != 0x5000000 )
              {
                do
                {
                  v17 = (float *)((char *)v17 + (LODWORD(v16) & 0xFFFFFF) + 4);
                  v16 = *v17;
                }
                while ( (*(_DWORD *)v17 & 0x7F000000) != 0x5000000 );
              }
              v13 = v17[1];
            }
            else
            {
              v13 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
            }
            v14 = fminf(1.0, fmaxf(v13, 0.0));
          }
          v6 = v6 * (float)(v11 * v14);
          if ( COERCE_FLOAT(LODWORD(v6) & _xmm) < 0.0000011920929 )
          {
            return 0;
          }
          goto LABEL_7;
        }
LABEL_28:
        v10 = v22[20];
        goto LABEL_14;
      }
    }
LABEL_7:
    if ( v4 == *(_QWORD *)(a1 + 72) )
    {
      return 1;
    }
    if ( v7 )
    {
      v7 = *(_QWORD *)(v7 + 88);
      if ( v7 )
      {
        if ( v4 == v7 )
        {
          return 0;
        }
        v7 = *(_QWORD *)(v7 + 88);
        if ( v4 == v7 )
        {
          return 0;
        }
      }
    }
    v4 = *(_QWORD *)(v4 + 88);
  }
}
