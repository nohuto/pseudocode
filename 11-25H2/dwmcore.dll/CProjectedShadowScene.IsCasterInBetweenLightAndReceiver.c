/*
 * XREFs of ?IsCasterInBetweenLightAndReceiver@CProjectedShadowScene@@AEBA_NPEBVCVisualTree@@PEBUCasterEntry@1@PEBUReceiverEntry@1@M@Z
 * Callers:
 *     ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 * Callees:
 *     ??0CDirtyRegionAnnotation@@QEAA@XZ
 *     ??0CVisualDepthGeometry@@QEAA@PEAVCVisual@@AEBVCMILMatrix@@@Z
 *     ?GetRelativeOrder@CVisualDepthGeometry@@QEBA?AW4RelativeOrder@@AEBV1@@Z
 *     ?Init@CVisualDepthGeometry@@AEAAXAEBUfloat2@Numerics@Foundation@Windows@@AEBVCMILMatrix@@@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 */

bool __fastcall CProjectedShadowScene::IsCasterInBetweenLightAndReceiver(
        CProjectedShadowScene *this,
        const struct CVisualTree *a2,
        const struct CProjectedShadowScene::CasterEntry *a3,
        __m128 *a4,
        unsigned int a5)
{
  __int64 v5; // rax
  __int64 v7; // rcx
  float v8; // xmm0_4
  float v9; // xmm1_4
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  __m128 v12; // xmm0
  __m128 v13; // xmm1
  __m128 *v14; // r10
  CDirtyRegionAnnotation *v15; // rbx
  __int64 v16; // rdi
  _DWORD v18[14]; // [rsp+28h] [rbp-E0h] BYREF
  __m128 v19; // [rsp+68h] [rbp-A0h]
  int v20; // [rsp+78h] [rbp-90h]
  __m128 v21[4]; // [rsp+88h] [rbp-80h] BYREF
  int v22; // [rsp+C8h] [rbp-40h]
  __m128 v23[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v24; // [rsp+118h] [rbp+10h]
  _BYTE v25[32]; // [rsp+128h] [rbp+20h] BYREF
  int v26; // [rsp+148h] [rbp+40h]
  char v27; // [rsp+17Ch] [rbp+74h] BYREF
  _BYTE v28[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v29; // [rsp+1F8h] [rbp+F0h]

  v5 = *(_QWORD *)a3;
  v20 = 0;
  v7 = *(_QWORD *)(v5 + 72);
  v8 = (float)(*(float *)&a5 + *(float *)&a5) + *(float *)(v7 + 144);
  v9 = (float)(*(float *)&a5 + *(float *)&a5) + *(float *)(v7 + 148);
  v19.m128_i32[0] = a5 ^ _xmm;
  LODWORD(v5) = a4[6].m128_i32[0];
  *(float *)v18 = v8;
  v10 = a4[2];
  v19.m128_i32[3] = 1065353216;
  *(float *)&v18[1] = v9;
  v11 = a4[3];
  LOWORD(v20) = 10664;
  v21[0] = v10;
  v12 = a4[4];
  v22 = v5;
  v21[1] = v11;
  v13 = a4[5];
  v21[2] = v12;
  *(unsigned __int64 *)((char *)v19.m128_u64 + 4) = a5 ^ (unsigned __int64)(unsigned int)_xmm;
  v21[3] = v13;
  CMILMatrix::Multiply(v21, (__m128 *)((char *)a3 + 84));
  v23[3] = v19;
  v23[0] = (__m128)_xmm;
  v23[1] = (__m128)_xmm;
  v23[2] = (__m128)_xmm;
  v24 = 10664;
  CMILMatrix::Multiply(v23, v14 + 1);
  CVisualDepthGeometry::CVisualDepthGeometry(
    (CVisualDepthGeometry *)v28,
    *(struct CVisual **)(a4->m128_u64[0] + 72),
    (const struct CMILMatrix *)v21);
  v15 = (CDirtyRegionAnnotation *)&v27;
  v16 = 4LL;
  do
  {
    --v16;
    if ( Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      CDirtyRegionAnnotation::CDirtyRegionAnnotation(v15);
    }
    v15 = (CDirtyRegionAnnotation *)((char *)v15 + 16);
  }
  while ( v16 );
  CVisualDepthGeometry::Init(
    (CVisualDepthGeometry *)v25,
    (const struct Windows::Foundation::Numerics::float2 *)v18,
    (const struct CMILMatrix *)v23);
  v29 = 2;
  v26 = 1;
  return (unsigned int)CVisualDepthGeometry::GetRelativeOrder((__int64)v25, (__int64)v28) == 0;
}
