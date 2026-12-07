/*
 * XREFs of ?GetBrushParameters@CPrimitiveGroupRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??_ECPrimitiveGroupDrawListBrush@@UEAAPEAXI@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?Create@CPrimitiveGroupDrawListBrush@@SAJPEAVCPrimitiveGroupDrawListGenerator@@USamplerMode@@PEAPEAV1@@Z
 *     ?EnsureDrawListGenerator@CPrimitiveGroup@@AEAAJXZ
 *     ?FromD2D1InterpolationMode@InterpolationMode@@YA?AW4Enum@1@W4D2D1_INTERPOLATION_MODE@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 */

__int64 __fastcall CPrimitiveGroupRenderStrategy::GetBrushParameters(
        CPrimitiveGroupRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct CBrushDrawListGenerator *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  struct CResource *Surface; // rax
  struct CResource *v8; // rsi
  int v9; // eax
  int v10; // ebx
  signed __int32 v11; // eax
  int v12; // ecx
  char v13; // al
  struct CPrimitiveGroupDrawListBrush *v14; // rcx
  CPrimitiveGroupDrawListBrush *v15; // rcx
  CPrimitiveGroupDrawListBrush *v16; // rax
  __int64 v17; // xmm1_8
  __m128 v18; // xmm0
  CPrimitiveGroupDrawListBrush *v19; // rax
  CSurfaceDrawListBrush *v20; // rax
  DWORD v22; // r9d
  CPrimitiveGroupDrawListBrush *v23; // rax
  unsigned int v24; // [rsp+20h] [rbp-50h]
  CPrimitiveGroupDrawListBrush *v25; // [rsp+38h] [rbp-38h] BYREF
  char v26; // [rsp+40h] [rbp-30h]
  _BYTE v27[40]; // [rsp+48h] [rbp-28h] BYREF
  CSurfaceDrawListBrush *v28; // [rsp+A0h] [rbp+30h] BYREF
  CPrimitiveGroupDrawListBrush *v29; // [rsp+A8h] [rbp+38h]

  CBrushDrawListGenerator::Reset(a3);
  Surface = CSurfaceBrush::GetSurface(a2, v5, v6);
  v29 = 0LL;
  v8 = Surface;
  memset(v27, 0, sizeof(v27));
  v9 = CSurfaceBrush::ComputeLayout(
         a2,
         (const struct D2D_SIZE_F *)((char *)a3 + 44),
         (struct CContent::LayoutData *)v27,
         0LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v22 = v9;
    v24 = 1807;
LABEL_14:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, v24, 0LL);
    goto LABEL_10;
  }
  v11 = CPrimitiveGroup::EnsureDrawListGenerator(v8);
  v10 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x200u, 0LL);
    v24 = 1809;
LABEL_16:
    v22 = v10;
    goto LABEL_14;
  }
  v25 = 0LL;
  v12 = *((_DWORD *)a2 + 31);
  v26 = 1;
  v13 = InterpolationMode::FromD2D1InterpolationMode(v12);
  v14 = (struct CPrimitiveGroupDrawListBrush *)*((_QWORD *)v8 + 16);
  LOBYTE(v28) = v13;
  *(_WORD *)((char *)&v28 + 1) = 257;
  v10 = CPrimitiveGroupDrawListBrush::Create(v14, (__int16 *)&v28, &v25);
  if ( v26 )
  {
    v15 = v29;
    v29 = v25;
    if ( v15 )
    {
      CPrimitiveGroupDrawListBrush::`vector deleting destructor'(v15, 1);
    }
  }
  if ( v10 < 0 )
  {
    v24 = 1812;
    goto LABEL_16;
  }
  v16 = v29;
  v17 = *(_QWORD *)&v27[16];
  *(_OWORD *)((char *)v29 + 8) = *(_OWORD *)v27;
  v18 = *(__m128 *)&v27[24];
  *((_QWORD *)v16 + 3) = v17;
  v19 = v29;
  *((_BYTE *)v29 + 52) = 1;
  *((__m128 *)v19 + 2) = v18;
  *((_DWORD *)v19 + 12) = 50529027;
  if ( *((_BYTE *)a2 + 200) )
  {
    v23 = v29;
    *((_QWORD *)v29 + 7) = _mm_unpacklo_ps(v18, _mm_shuffle_ps(v18, v18, 85)).m128_u64[0];
    *((_BYTE *)v23 + 64) = 1;
  }
  v20 = v29;
  v29 = 0LL;
  v28 = v20;
  CBrushDrawListGenerator::AttachInput((__int64)a3, 0, (__int64 *)&v28);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v28);
LABEL_10:
  if ( v29 )
  {
    CPrimitiveGroupDrawListBrush::`vector deleting destructor'(v29, 1);
  }
  return (unsigned int)v10;
}
