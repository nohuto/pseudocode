/*
 * XREFs of ?GetTextureMemoryLayoutData@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@AEAV?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBULayoutData@CContent@@@?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@AEAAPEAULayoutData@CContent@@QEAU23@AEBU23@@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBitmapRenderStrategy::GetTextureMemoryLayoutData(
        __int64 a1,
        CSurfaceBrush *a2,
        const struct D2D_SIZE_F *a3,
        __int64 a4)
{
  unsigned __int32 v4; // edi
  struct CResource *Surface; // rax
  signed __int32 v9; // eax
  __int128 v10; // xmm1
  __int64 v11; // rdx
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v15; // [rsp+30h] [rbp-39h] BYREF
  __int128 v16; // [rsp+40h] [rbp-29h]
  __int128 v17; // [rsp+50h] [rbp-19h]
  __int64 v18; // [rsp+60h] [rbp-9h]
  __m128i si128; // [rsp+68h] [rbp-1h] BYREF
  __int64 v20; // [rsp+78h] [rbp+Fh]
  __int128 v21; // [rsp+80h] [rbp+17h] BYREF
  __int64 v22; // [rsp+90h] [rbp+27h]

  v4 = 0;
  if ( *(_QWORD *)a4 != *(_QWORD *)(a4 + 8) )
  {
    *(_QWORD *)(a4 + 8) = *(_QWORD *)a4;
  }
  Surface = CSurfaceBrush::GetSurface(a2);
  if ( (*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)Surface + 64LL))(Surface, 31LL) )
  {
    v18 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v9 = CSurfaceBrush::ComputeLayout(a2, a3, (struct CContent::LayoutData *)&v15);
    v4 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x411u, 0LL);
    }
    else
    {
      if ( *((float *)&v16 + 2) > 0.0 || *((float *)&v16 + 3) > 0.0 )
      {
        v20 = *((_QWORD *)&v16 + 1);
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        D2D1::Matrix3x2F::SetProduct(
          (D2D1::Matrix3x2F *)&v21,
          (const struct D2D1::Matrix3x2F *)&si128,
          (const struct D2D1::Matrix3x2F *)&v15);
        v10 = v21;
        v15 = v21;
        *(_QWORD *)&v16 = v22;
      }
      else
      {
        v10 = v15;
      }
      v11 = *(_QWORD *)(a4 + 8);
      if ( v11 == *(_QWORD *)(a4 + 16) )
      {
        std::vector<CContent::LayoutData>::_Emplace_reallocate<CContent::LayoutData const &>((void **)a4, v11, &v15);
      }
      else
      {
        v12 = v16;
        *(_OWORD *)v11 = v10;
        v13 = v17;
        *(_OWORD *)(v11 + 16) = v12;
        *(_QWORD *)&v12 = v18;
        *(_OWORD *)(v11 + 32) = v13;
        *(_QWORD *)(v11 + 48) = v12;
        *(_QWORD *)(a4 + 8) += 56LL;
      }
    }
  }
  return v4;
}
