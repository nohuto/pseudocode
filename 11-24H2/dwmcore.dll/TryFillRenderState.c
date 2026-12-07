/*
 * XREFs of TryFillRenderState
 * Callers:
 *     ?TryDrawSuperWetLocal@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 *     ?TryRegisterSuperWetForDrawHost@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 *     ?TryRegisterSuperWetForDrawLocal@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ??$Is2DAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?IsHDRTarget@CDrawingContext@@QEBA_NXZ
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall TryFillRenderState(CDrawingContext *this, unsigned __int8 a2, int a3, int a4, __int64 a5)
{
  int v5; // xmm6_4
  int v7; // r12d
  struct Windows::Foundation::Numerics::float4x4 *v8; // r8
  int v9; // r10d
  __int32 v10; // xmm5_4
  int v11; // xmm4_4
  int v12; // xmm3_4
  int v13; // xmm2_4
  int v14; // xmm1_4
  int v15; // eax
  int v16; // xmm0_4
  __int64 v17; // rax
  int IsHDRTarget; // ecx
  char result; // al
  bool v20; // al
  __m128 v21; // [rsp+28h] [rbp-31h] BYREF
  int v22; // [rsp+38h] [rbp-21h]
  int v23; // [rsp+3Ch] [rbp-1Dh]
  __int64 v24; // [rsp+58h] [rbp-1h]
  int v25; // [rsp+68h] [rbp+Fh]

  v5 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  v24 = 0LL;
  v7 = a2;
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_OWORD *)(a5 + 32) = 0LL;
  *(_QWORD *)(a5 + 48) = v24;
  if ( a3 == a4 )
  {
    *(_DWORD *)a5 = 1065353216;
    v14 = 0;
    v13 = 0;
    v12 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v11 = 0;
    v10 = 0;
  }
  else
  {
    v25 = 0;
    CMatrixStack::Top((CDrawingContext *)((char *)this + 288), (struct CMILMatrix *)&v21);
    if ( !v9 )
    {
      v20 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v21, &v21, v8);
      LOWORD(v25) = v25 & 0xC003;
      if ( !v20 )
      {
        return 0;
      }
    }
    if ( !CMILMatrix::Is2DAffine<1>((__int64)&v21, 1) )
    {
      return 0;
    }
    v10 = v21.m128_i32[1];
    v11 = v22;
    v12 = v23;
    v13 = v24;
    v14 = HIDWORD(v24);
    *(_DWORD *)a5 = v21.m128_i32[0];
  }
  *(_DWORD *)(a5 + 4) = v10;
  *(_DWORD *)(a5 + 8) = v11;
  *(_DWORD *)(a5 + 12) = v12;
  *(_DWORD *)(a5 + 16) = v13;
  *(_DWORD *)(a5 + 20) = v14;
  v15 = *((_DWORD *)this + 792);
  if ( v15 )
  {
    v16 = *(_DWORD *)(*((_QWORD *)this + 395) + 4LL * (unsigned int)(v15 - 1));
  }
  else
  {
    v16 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  *(_DWORD *)(a5 + 24) = v16;
  v17 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 3) + 16LL))((char *)this + 24);
  if ( *(float *)(v17 + 16) != 0.0 )
  {
    v5 = *(_DWORD *)(v17 + 16);
  }
  *(_DWORD *)(a5 + 44) = v5;
  IsHDRTarget = (unsigned __int8)CDrawingContext::IsHDRTarget(this);
  result = 1;
  *(_DWORD *)(a5 + 48) = IsHDRTarget;
  *(_DWORD *)(a5 + 52) = v7;
  return result;
}
