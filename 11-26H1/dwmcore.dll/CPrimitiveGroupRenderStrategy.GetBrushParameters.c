/*
 * XREFs of ?GetBrushParameters@CPrimitiveGroupRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECPrimitiveGroupDrawListBrush@@UEAAPEAXI@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@@Z
 *     ?Create@CPrimitiveGroupDrawListBrush@@SAJPEAVCPrimitiveGroupDrawListGenerator@@USamplerMode@@PEAPEAV1@@Z
 *     ?FromD2D1InterpolationMode@InterpolationMode@@YA?AW4Enum@1@W4D2D1_INTERPOLATION_MODE@@@Z
 *     ?GetDrawListGeneratorNoRef@CPrimitiveGroup@@QEAAJPEAPEAVCPrimitiveGroupDrawListGenerator@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAAXPEAVCShape@@@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 */

__int64 __fastcall CPrimitiveGroupRenderStrategy::GetBrushParameters(
        CPrimitiveGroupRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct CBrushDrawListGenerator *a3)
{
  CPrimitiveGroup *Surface; // r14
  signed __int32 DrawListGeneratorNoRef; // eax
  signed __int32 v7; // ebx
  int v8; // ecx
  CPrimitiveGroupDrawListBrush *v9; // rcx
  CPrimitiveGroupDrawListBrush *v10; // rax
  __int64 v11; // xmm1_8
  __m128 v12; // xmm0
  CPrimitiveGroupDrawListBrush *v13; // rax
  CPrimitiveGroupDrawListBrush *v14; // rdx
  int v15; // eax
  CPrimitiveGroupDrawListBrush *v17; // rax
  unsigned int v18; // [rsp+20h] [rbp-29h]
  struct CPrimitiveGroupDrawListGenerator *v19; // [rsp+30h] [rbp-19h] BYREF
  CPrimitiveGroupDrawListBrush **v20; // [rsp+38h] [rbp-11h]
  CPrimitiveGroupDrawListBrush *v21; // [rsp+40h] [rbp-9h] BYREF
  char v22; // [rsp+48h] [rbp-1h]
  _OWORD v23[3]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v24; // [rsp+80h] [rbp+37h]
  char v25; // [rsp+C0h] [rbp+77h] BYREF
  __int16 v26; // [rsp+C1h] [rbp+78h]
  CPrimitiveGroupDrawListBrush *v27; // [rsp+C8h] [rbp+7Fh] BYREF

  CBrushDrawListGenerator::Reset(a3);
  v19 = 0LL;
  Surface = CSurfaceBrush::GetSurface(a2);
  v27 = 0LL;
  v24 = 0LL;
  memset(v23, 0, sizeof(v23));
  DrawListGeneratorNoRef = CSurfaceBrush::ComputeLayout(
                             a2,
                             (const struct D2D_SIZE_F *)((char *)a3 + 44),
                             (struct CContent::LayoutData *)v23);
  v7 = DrawListGeneratorNoRef;
  if ( DrawListGeneratorNoRef < 0 )
  {
    v18 = 1796;
LABEL_16:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawListGeneratorNoRef, v18, 0LL);
    goto LABEL_12;
  }
  DrawListGeneratorNoRef = CPrimitiveGroup::GetDrawListGeneratorNoRef(Surface, &v19);
  v7 = DrawListGeneratorNoRef;
  if ( DrawListGeneratorNoRef < 0 )
  {
    v18 = 1798;
    goto LABEL_16;
  }
  v8 = *((_DWORD *)a2 + 45);
  v20 = &v27;
  v21 = 0LL;
  v22 = 1;
  v25 = InterpolationMode::FromD2D1InterpolationMode(v8);
  v26 = 257;
  v7 = CPrimitiveGroupDrawListBrush::Create(v19, (__int16 *)&v25, &v21);
  if ( v22 )
  {
    v9 = *v20;
    *v20 = v21;
    if ( v9 )
    {
      CPrimitiveGroupDrawListBrush::`vector deleting destructor'(v9, 1);
    }
  }
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x709u, 0LL);
  }
  else
  {
    v10 = v27;
    v11 = *(_QWORD *)&v23[1];
    *(_OWORD *)((char *)v27 + 8) = v23[0];
    v12 = *(__m128 *)((char *)&v23[1] + 8);
    *((_QWORD *)v10 + 3) = v11;
    v13 = v27;
    *((_BYTE *)v27 + 52) = 1;
    *((__m128 *)v13 + 2) = v12;
    *((_DWORD *)v13 + 12) = 50529027;
    if ( *((_BYTE *)a2 + 140) )
    {
      v17 = v27;
      *((_DWORD *)v27 + 14) = v12.m128_i32[0];
      *((_DWORD *)v17 + 15) = _mm_shuffle_ps(v12, v12, 85).m128_u32[0];
      *((_BYTE *)v17 + 64) = 1;
    }
    v14 = v27;
    v27 = 0LL;
    std::unique_ptr<CShape>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))a3 + 1,
      (__int64 (__fastcall ***)(_QWORD, __int64))v14);
    v15 = 1;
    if ( *((_DWORD *)a3 + 10) > 1u )
    {
      v15 = *((_DWORD *)a3 + 10);
    }
    *((_DWORD *)a3 + 10) = v15;
  }
LABEL_12:
  if ( v27 )
  {
    CPrimitiveGroupDrawListBrush::`vector deleting destructor'(v27, 1);
  }
  return (unsigned int)v7;
}
