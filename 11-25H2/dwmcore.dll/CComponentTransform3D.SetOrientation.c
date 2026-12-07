/*
 * XREFs of ?SetOrientation@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callers:
 *     _lambda_ef7b0a8b8d9ace9f6e11ce5efc580e1d_::_lambda_invoker_cdecl_
 * Callees:
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyQuaternionPropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DQuaternion@@@Z
 *     sqrtf_0
 */

__int64 __fastcall CComponentTransform3D::SetOrientation(
        CComponentTransform3D *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        float *a3)
{
  unsigned __int32 v3; // edi
  float v4; // xmm6_4
  float v6; // xmm8_4
  float v7; // xmm9_4
  float v8; // xmm10_4
  float v9; // xmm2_4
  __m128 v10; // xmm2
  unsigned __int32 v11; // xmm4_4
  unsigned __int32 v12; // xmm3_4
  float v13; // xmm6_4
  unsigned __int32 v14; // xmm1_4
  float v16; // xmm7_4
  signed __int32 v17; // eax
  __m128 v18; // [rsp+30h] [rbp-68h] BYREF

  v3 = 0;
  v4 = *a3;
  v6 = a3[1];
  v7 = a3[2];
  v8 = a3[3];
  v9 = (float)((float)((float)(v4 * v4) + (float)(v6 * v6)) + (float)(v7 * v7)) + (float)(v8 * v8);
  if ( (float)(v9 - 1.0) < -0.00000011920929 || (float)(v9 - 1.0) > 0.00000011920929 )
  {
    if ( v9 <= 1.1754944e-38 )
    {
      v10 = 0LL;
      v11 = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 255).m128_u32[0];
      v12 = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 170).m128_u32[0];
      v13 = 0.0;
      v14 = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 85).m128_u32[0];
      goto LABEL_5;
    }
    v16 = 1.0 / sqrtf_0(v9);
    *(float *)&v14 = v6 * v16;
    v13 = v4 * v16;
    *(float *)&v12 = v7 * v16;
    *(float *)&v11 = v8 * v16;
    v18.m128_f32[1] = v6 * v16;
    v18.m128_f32[2] = v7 * v16;
    v18.m128_f32[3] = v8 * v16;
    v18.m128_f32[0] = v13;
    goto LABEL_12;
  }
  if ( &v18 == (__m128 *)a3 )
  {
    v11 = v18.m128_u32[3];
    v12 = v18.m128_u32[2];
    v14 = v18.m128_u32[1];
    v13 = v18.m128_f32[0];
LABEL_12:
    v10 = v18;
    goto LABEL_5;
  }
  v10 = (__m128)_mm_loadu_si128((const __m128i *)a3);
  v11 = _mm_shuffle_ps(v10, v10, 255).m128_u32[0];
  v12 = _mm_shuffle_ps(v10, v10, 170).m128_u32[0];
  v13 = v10.m128_f32[0];
  v14 = _mm_shuffle_ps(v10, v10, 85).m128_u32[0];
LABEL_5:
  if ( *((float *)this + 54) != v13
    || *((float *)this + 55) != *(float *)&v14
    || *((float *)this + 56) != *(float *)&v12
    || *((float *)this + 57) != *(float *)&v11 )
  {
    *(__m128 *)((char *)this + 216) = v10;
    CResource::InvalidateAnimationSources(this, 4);
    CResource::NotifyOnChanged(this, 0, 0LL);
    v17 = CPropertyChangeResource::NotifyQuaternionPropertyChanged(
            this,
            4u,
            (CComponentTransform3D *)((char *)this + 216));
    v3 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x19Bu, 0LL);
    }
  }
  return v3;
}
