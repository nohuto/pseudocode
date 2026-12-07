/*
 * XREFs of ?PushDeviceTransform@CDrawingContext@@IEAAJAEBVCMILMatrix@@PEA_N@Z
 * Callers:
 *     ?ApplyState@CExternalLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?UpdateDeviceTransform@CDrawingContext@@AEAAXAEBVCMILMatrix@@PEA_N@Z
 */

__int64 __fastcall CDrawingContext::PushDeviceTransform(
        CDrawingContext *this,
        __m128 *a2,
        struct Windows::Foundation::Numerics::float4x4 *a3)
{
  __m128 v3; // xmm0
  __m128 v5; // xmm1
  __m128 v7; // xmm0
  __m128 v8; // xmm1
  bool *v9; // r8
  signed __int32 v10; // eax
  unsigned int v11; // ebx
  __m128 v13[4]; // [rsp+30h] [rbp-A8h] BYREF
  __int32 v14; // [rsp+70h] [rbp-68h]
  _BYTE v15[64]; // [rsp+80h] [rbp-58h] BYREF
  int v16; // [rsp+C0h] [rbp-18h]

  v3 = *a2;
  v16 = 0;
  v5 = a2[1];
  v13[0] = v3;
  v7 = a2[2];
  v13[1] = v5;
  v8 = a2[3];
  v13[2] = v7;
  v13[3] = v8;
  v14 = a2[4].m128_i32[0];
  if ( Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)v13, v13, a3) )
  {
    CDrawingContext::UpdateDeviceTransform(this, (const struct CMILMatrix *)a2, v9);
    CMatrixStack::Top((CDrawingContext *)((char *)this + 280), (struct CMILMatrix *)v15);
    CMILMatrix::Multiply((CMILMatrix *)v15, (const struct CMILMatrix *)a2);
    v10 = CDrawingContext::PushTransformInternal((const void **)this, 0LL, (const struct CMILMatrix *)v15, 0, 0);
    v11 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x12A8u, 0LL);
    }
  }
  else
  {
    v11 = -2003304441;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980007, 0x129Bu, 0LL);
  }
  return v11;
}
