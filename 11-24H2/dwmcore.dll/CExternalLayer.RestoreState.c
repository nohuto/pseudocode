/*
 * XREFs of ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?ApplyState@CExternalLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopLayerInternal@CDrawingContext@@AEAAJW4LayerType@CLayer@@@Z
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Pop@?$CWatermarkStack@W4Enum@MilCompositingMode@@$0EA@$01$09@@QEAA_NPEAW4Enum@MilCompositingMode@@@Z
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?PostRestoreState@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?PreRestoreState@COffScreenRenderingLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?RenderLayer@COffScreenRenderingLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?SetDeviceTransform@COcclusionContext@@QEBAJPEBVCMILMatrix@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CExternalLayer::RestoreState(__m128 *this, __m128 *a2, __int64 a3)
{
  __int64 (__fastcall *v5)(COffScreenRenderingLayer *, struct CDrawingContext *); // rax
  int v6; // eax
  struct Windows::Foundation::Numerics::float4x4 *v7; // r8
  DWORD v8; // esi
  unsigned __int64 v9; // rax
  __int32 v10; // eax
  signed __int32 v11; // eax
  __m128 v12; // xmm0
  __m128 v13; // xmm1
  __m128 v14; // xmm0
  __m128 v15; // xmm1
  bool v16; // al
  __int64 v17; // rcx
  unsigned __int64 v18; // rsi
  __int64 v19; // r8
  __int64 v20; // r9
  signed __int32 v21; // eax
  __int32 v22; // eax
  __int64 (__fastcall *v23)(CTreeEffectLayer *, struct CDrawingContext *); // rax
  int v24; // eax
  unsigned __int64 v25; // rax
  __int64 (__fastcall *v26)(COffScreenRenderingLayer *, struct CDrawingContext *); // rax
  int v27; // eax
  __int64 v28; // r8
  signed __int32 v30; // eax
  unsigned int v31; // [rsp+20h] [rbp-E8h]
  __m128 v32[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int32 v33; // [rsp+70h] [rbp-98h]
  _BYTE v34[64]; // [rsp+80h] [rbp-88h] BYREF
  int v35; // [rsp+C0h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+D0h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_LAYEREVENT_EndExternalLayer_Start,
      a3,
      1u,
      &v36);
  }
  v5 = *(__int64 (__fastcall **)(COffScreenRenderingLayer *, struct CDrawingContext *))(this->m128_u64[0] + 40);
  if ( v5 == COffScreenRenderingLayer::PreRestoreState )
  {
    v6 = COffScreenRenderingLayer::PreRestoreState((COffScreenRenderingLayer *)this, (struct CDrawingContext *)a2);
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(__m128 *, __m128 *, __int64))v5)(this, a2, a3);
  }
  v8 = v6;
  if ( v6 < 0 )
  {
    v31 = 313;
LABEL_37:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, v31, 0LL);
    goto LABEL_31;
  }
  v9 = this[2].m128_u64[1];
  if ( v9 )
  {
    a2[497].m128_u64[1] = v9;
  }
  if ( this[2].m128_i8[2] )
  {
    v10 = a2[195].m128_i32[0];
    if ( v10 )
    {
      a2[195].m128_i32[0] = v10 - 1;
    }
    --*(_QWORD *)(a2[47].m128_u64[0] - 184);
    a2[504].m128_i8[1] = 1;
    this[2].m128_i8[2] = 0;
  }
  if ( this[2].m128_i8[1] )
  {
    v11 = CDrawingContext::PopRenderTargetInternal((CDrawingContext *)a2, 0LL, (__int64)v7);
    v8 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x14Au, 0LL);
      goto LABEL_31;
    }
  }
  if ( this[2].m128_i8[0] )
  {
    v12 = this[3];
    v13 = this[4];
    v33 = this[7].m128_i32[0];
    v32[0] = v12;
    v14 = this[5];
    v32[1] = v13;
    v15 = this[6];
    v32[2] = v14;
    v32[3] = v15;
    v16 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)v32, v32, v7);
    LOWORD(v33) = v33 & 0xC003;
    if ( !v16 )
    {
      v33 = 0;
    }
    CMILMatrix::Multiply(a2 + 6, v32);
    a2[504].m128_i8[0] = CMILMatrix::IsIdentity<0>(v17);
    if ( a2[496].m128_i8[0] )
    {
      v18 = a2[497].m128_u64[1];
      if ( v18 )
      {
        v35 = 0;
        CMILMatrix::Multiply((__m128 *)(v18 + 1532), v32, (struct CMILMatrix *)v34);
        v21 = COcclusionContext::SetDeviceTransform((COcclusionContext *)v18, (const struct CMILMatrix *)v34, v19, v20);
        if ( v21 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x38u, 0LL);
        }
      }
    }
    v22 = a2[18].m128_i32[2];
    if ( v22 )
    {
      a2[18].m128_i32[2] = v22 - 1;
    }
    CWatermarkStack<enum MilCompositingMode::Enum,64,2,10>::Pop((__int64)&a2[19].m128_i64[1]);
    this[2].m128_i8[0] = 0;
  }
  v23 = *(__int64 (__fastcall **)(CTreeEffectLayer *, struct CDrawingContext *))(this->m128_u64[0] + 48);
  if ( v23 == CTreeEffectLayer::PostRestoreState )
  {
    v24 = CTreeEffectLayer::PostRestoreState((CTreeEffectLayer *)this, (struct CDrawingContext *)a2);
  }
  else
  {
    v24 = v23((CTreeEffectLayer *)this, (struct CDrawingContext *)a2);
  }
  v8 = v24;
  if ( v24 < 0 )
  {
    v31 = 339;
    goto LABEL_37;
  }
  v25 = this->m128_u64[0];
  if ( !a2[12].m128_i8[1] )
  {
    v26 = *(__int64 (__fastcall **)(COffScreenRenderingLayer *, struct CDrawingContext *))(v25 + 56);
    if ( v26 == COffScreenRenderingLayer::RenderLayer )
    {
      v27 = COffScreenRenderingLayer::RenderLayer((COffScreenRenderingLayer *)this, (struct CDrawingContext *)a2);
    }
    else
    {
      v27 = v26((COffScreenRenderingLayer *)this, (struct CDrawingContext *)a2);
    }
    v8 = v27;
    if ( v27 >= 0 )
    {
      goto LABEL_31;
    }
    v31 = 352;
    goto LABEL_37;
  }
  v30 = (*(__int64 (__fastcall **)(__m128 *, __m128 *))(v25 + 64))(this, a2);
  v8 = v30;
  if ( v30 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x15Cu, 0LL);
  }
LABEL_31:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_LAYEREVENT_EndExternalLayer_Stop,
      v28,
      1u,
      &v36);
  }
  return v8;
}
