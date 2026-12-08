/*
 * XREFs of ?RenderComposeTop@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 * Callers:
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?AddTightDeviceDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?FullRender@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?HasNewContent@CComposeTop@@QEBA_NXZ
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NewContentRendered@CComposeTop@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?ReadTexture@CDrawingContext@@QEBAXXZ
 *     ?RenderWorker@CComposeTop@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBVCShape@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRenderTarget::RenderComposeTop(
        __m128i *this,
        struct CDrawingContext *a2,
        const struct D2D_RECT_F ***a3,
        char a4)
{
  DWORD v4; // ebx
  char v5; // r14
  __int64 TreeBounds; // rbx
  __m128 *v10; // rax
  signed __int32 v11; // eax
  int v12; // edx
  int v13; // ecx
  __int32 v14; // eax
  float v15; // xmm9_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  double v18; // xmm8_8
  signed __int32 v19; // eax
  __m128 *v20; // rax
  signed __int32 v21; // eax
  float left; // xmm0_4
  float top; // xmm1_4
  float v24; // xmm4_4
  float right; // xmm3_4
  double v26; // xmm2_8
  __m128 *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __m128 v31; // xmm1
  __m128 v32; // xmm0
  __m128 v33; // xmm1
  struct Windows::Foundation::Numerics::float4x4 *v34; // r8
  bool v35; // al
  signed __int32 v36; // eax
  struct D2D_RECT_F v38; // [rsp+38h] [rbp-A9h] BYREF
  __m128i v39; // [rsp+48h] [rbp-99h] BYREF
  __m128 v40[4]; // [rsp+58h] [rbp-89h] BYREF
  int v41; // [rsp+98h] [rbp-49h]
  __m128 v42; // [rsp+A8h] [rbp-39h] BYREF

  v4 = 0;
  v5 = 0;
  if ( !a4 )
  {
    if ( !CComposeTop::HasNewContent((CComposeTop *)a3) )
    {
      goto LABEL_32;
    }
    v38 = 0LL;
    if ( this[1206].m128i_i8[9] )
    {
      v12 = this[1910].m128i_i32[0];
      v13 = 0;
      v14 = this[1910].m128i_i32[1];
      v39.m128i_i64[0] = 0LL;
      v39.m128i_i64[1] = __PAIR64__(v14, v12);
    }
    else
    {
      v12 = this[1908].m128i_i32[2];
      v39 = this[1908];
      v13 = _mm_cvtsi128_si32(v39);
    }
    HIDWORD(v18) = 0;
    v5 = 1;
    v15 = (float)v13;
    v16 = (float)v39.m128i_i32[1];
    v17 = (float)v12;
    v42.m128_f32[0] = (float)v13;
    *(float *)&v18 = (float)v39.m128i_i32[3];
    v42.m128_f32[1] = (float)v39.m128i_i32[1];
    v42.m128_f32[2] = (float)v12;
    v42.m128_f32[3] = (float)v39.m128i_i32[3];
    v19 = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, &v42, 1, 0);
    v4 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x546u, 0LL);
      return v4;
    }
    v20 = (__m128 *)(*(__int64 (__fastcall **)(unsigned __int64 *))(this[5].m128i_i64[1] + 64))(&this[5].m128i_u64[1]);
    v21 = CComposeTop::RenderWorker((__int64)a3, a2, v20, a3[2], &v38);
    v4 = v21;
    if ( v21 >= 0 )
    {
      left = v38.left;
      if ( v15 > v38.left )
      {
        left = v15;
        v38.left = v15;
      }
      top = v38.top;
      v24 = v38.top;
      if ( v16 > v38.top )
      {
        v38.top = v16;
        top = v16;
        v24 = v16;
      }
      right = v38.right;
      if ( v38.right > v17 )
      {
        v38.right = v17;
        right = v17;
      }
      *(_QWORD *)&v26 = LODWORD(v38.bottom);
      if ( v38.bottom > *(float *)&v18 )
      {
        v38.bottom = *(FLOAT *)&v18;
        v26 = v18;
      }
      if ( right <= left || *(float *)&v26 <= v24 )
      {
        left = 0.0;
        *(_QWORD *)&v38.right = 0LL;
        top = 0.0;
        right = 0.0;
        *(_QWORD *)&v38.left = 0LL;
        v26 = 0.0;
      }
      if ( right <= left || *(float *)&v26 <= top )
      {
        goto LABEL_32;
      }
      v42 = 0LL;
      v28 = (__m128 *)PixelAlign(v39.m128i_i32, (unsigned int *)&v38, v26);
      v29 = this[12].m128i_i64[1] + 24;
      v42 = *v28;
      (*(void (__fastcall **)(__int64, __m128 *))(*(_QWORD *)v29 + 112LL))(v29, &v42);
      this[2095].m128i_i8[0] = 1;
      CTargetDirtyBase<8>::AddTightDeviceDirtyRect((__int64)this[1926].m128i_i64, (unsigned int *)&v38, v26);
      v30 = (*(__int64 (__fastcall **)(unsigned __int64 *))(this[5].m128i_i64[1] + 64))(&this[5].m128i_u64[1]);
      v31 = *(__m128 *)(v30 + 16);
      v40[0] = *(__m128 *)v30;
      v32 = *(__m128 *)(v30 + 32);
      v40[1] = v31;
      v33 = *(__m128 *)(v30 + 48);
      LODWORD(v30) = *(_DWORD *)(v30 + 64);
      v40[2] = v32;
      v40[3] = v33;
      v41 = v30;
      v35 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)v40, v40, v34);
      LOWORD(v41) = v41 & 0xC003;
      v41 = v35 ? v41 : 0;
      v42 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)v40, &v38, v42.m128_f32);
      v36 = CComposeTop::NewContentRendered((CComposeTop *)a3, (__int64)&v42);
      v4 = v36;
      if ( v36 >= 0 )
      {
        goto LABEL_32;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0x567u, 0LL);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0xECu, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x551u, 0LL);
    }
LABEL_35:
    CDrawingContext::PopGpuClipRectInternal(a2, 0);
    return v4;
  }
  TreeBounds = CMonitorTransform::GetTreeBounds((__int64)&this[1905].m128i_i64[1], (__int64)a2, (__int64)a3);
  v10 = (__m128 *)(*(__int64 (__fastcall **)(unsigned __int64 *))(this[5].m128i_i64[1] + 64))(&this[5].m128i_u64[1]);
  v11 = CComposeTop::FullRender((CComposeTop *)a3, a2, v10, TreeBounds);
  v4 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x535u, 0LL);
    return v4;
  }
LABEL_32:
  if ( g_LockAndReadTarget )
  {
    CDrawingContext::ReadTexture(a2);
  }
  if ( v5 )
  {
    goto LABEL_35;
  }
  return v4;
}
