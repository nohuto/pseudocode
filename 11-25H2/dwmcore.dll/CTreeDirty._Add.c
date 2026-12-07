/*
 * XREFs of ?_Add@CTreeDirty@@AEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?AddBoundsToDirtyRegion@CVisual@@UEAAJAEAVSubTreeContext@CPreComputeContext@@@Z
 *     ?AddRectToDirtyRegion@SubTreeContext@CPreComputeContext@@QEAAJAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAVCVisual@@@Z
 *     ?AddWorldBoundsToDirtyRegion@SubTreeContext@CPreComputeContext@@AEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?CollectAdditionalDirtyRects@CVisual@@MEAAJPEBVCVisualTree@@PEAVCTreeDirty@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ProcessPostSubgraphWindowBackgroundTreatment@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callees:
 *     ??0CDirtyRegionAnnotation@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?EnsureWeights@?$CRectangleCollection@$07@@AEAAXXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?Merge@?$CRectangleCollection@$07@@QEAA_NII@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateOverhead@?$CRectangleCollection@$07@@AEAAXII@Z
 *     __security_check_cookie
 *     ceilf_0
 *     floorf_0
 *     McGenEventWrite_EventWriteTransfer
 *     memset_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CTreeDirty::_Add(__int64 a1, __int64 a2, unsigned __int8 a3, const struct D2D_RECT_F *a4)
{
  int v4; // r12d
  __int64 v8; // r15
  __m128i v9; // xmm1
  float v10; // xmm0_4
  float v11; // xmm6_4
  float v12; // xmm4_4
  float v13; // xmm7_4
  float v14; // xmm0_4
  float v15; // xmm8_4
  float v16; // xmm2_4
  __int64 v17; // rsi
  unsigned int v18; // r8d
  _QWORD *v19; // rbx
  __m128i v20; // xmm0
  _QWORD *v21; // rdx
  unsigned int *v22; // rbx
  _QWORD *v23; // rdx
  __int64 *v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // eax
  _QWORD *v28; // rax
  CDirtyRegionAnnotation *v29; // r14
  _QWORD *v30; // rax
  unsigned int *v31; // rcx
  float v32; // xmm0_4
  float *v33; // r9
  unsigned int v34; // r10d
  int v35; // edx
  unsigned int v36; // r11d
  unsigned int v37; // r8d
  unsigned int v38; // r15d
  unsigned int v39; // ecx
  int v40; // eax
  _QWORD *v41; // r14
  __int64 v42; // rsi
  __int64 v43; // r8
  _QWORD *v44; // rdx
  __int64 v45; // rsi
  __int64 v46; // r8
  FLOAT bottom; // xmm0_4
  FLOAT right; // xmm1_4
  FLOAT top; // xmm0_4
  FLOAT left; // xmm1_4
  __m128i X_8; // [rsp+38h] [rbp-D0h] BYREF
  int v52; // [rsp+48h] [rbp-C0h] BYREF
  FLOAT v53; // [rsp+50h] [rbp-B8h] BYREF
  FLOAT v54; // [rsp+58h] [rbp-B0h] BYREF
  FLOAT v55; // [rsp+60h] [rbp-A8h] BYREF
  FLOAT v56; // [rsp+68h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v57; // [rsp+78h] [rbp-90h] BYREF
  __m128i *p_X_8; // [rsp+88h] [rbp-80h]
  __int64 v59; // [rsp+90h] [rbp-78h]
  int *v60; // [rsp+98h] [rbp-70h]
  __int64 v61; // [rsp+A0h] [rbp-68h]
  int *v62; // [rsp+A8h] [rbp-60h]
  __int64 v63; // [rsp+B0h] [rbp-58h]
  int *v64; // [rsp+B8h] [rbp-50h]
  __int64 v65; // [rsp+C0h] [rbp-48h]
  int *v66; // [rsp+C8h] [rbp-40h]
  __int64 v67; // [rsp+D0h] [rbp-38h]
  int *v68; // [rsp+D8h] [rbp-30h]
  __int64 v69; // [rsp+E0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v4 = a3;
  v8 = 32LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 && !IsEmpty(a4) )
  {
    bottom = a4->bottom;
    right = a4->right;
    p_X_8 = &X_8;
    v56 = bottom;
    top = a4->top;
    v60 = &v52;
    v62 = (int *)&v53;
    v64 = (int *)&v54;
    v66 = (int *)&v55;
    v68 = (int *)&v56;
    v55 = right;
    left = a4->left;
    v54 = top;
    v53 = left;
    v52 = v4;
    X_8.m128i_i64[0] = a2;
    v59 = 8LL;
    v61 = 4LL;
    v63 = 4LL;
    v65 = 4LL;
    v67 = 4LL;
    v69 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_DIRTY_ADDRECT,
      v46,
      7u,
      &v57);
  }
  v9 = _mm_loadu_si128((const __m128i *)a4);
  v10 = *(float *)(a1 + 2308);
  X_8 = v9;
  if ( v10 > *(float *)v9.m128i_i32 )
  {
    *(float *)v9.m128i_i32 = v10;
  }
  v11 = *(float *)&X_8.m128i_i32[1];
  v12 = *(float *)&X_8.m128i_i32[1];
  if ( *(float *)(a1 + 2312) > *(float *)&X_8.m128i_i32[1] )
  {
    v11 = *(float *)(a1 + 2312);
    v12 = v11;
  }
  v13 = *(float *)&X_8.m128i_i32[2];
  v14 = *(float *)&X_8.m128i_i32[2];
  if ( *(float *)&X_8.m128i_i32[2] > *(float *)(a1 + 2316) )
  {
    v13 = *(float *)(a1 + 2316);
    v14 = v13;
  }
  v15 = *(float *)&X_8.m128i_i32[3];
  v16 = *(float *)&X_8.m128i_i32[3];
  if ( *(float *)&X_8.m128i_i32[3] > *(float *)(a1 + 2320) )
  {
    v15 = *(float *)(a1 + 2320);
    v16 = v15;
  }
  if ( v14 <= *(float *)v9.m128i_i32 || v16 <= v12 )
  {
    v15 = 0.0;
    v13 = 0.0;
    v11 = 0.0;
    v9.m128i_i32[0] = 0;
    v14 = 0.0;
    v16 = 0.0;
  }
  if ( v14 <= *(float *)v9.m128i_i32 || v16 <= v11 )
  {
    return 0LL;
  }
  if ( COERCE_FLOAT(v9.m128i_i32[0] & _xmm) < 8388608.0 )
  {
    *(float *)v9.m128i_i32 = (float)(int)floorf_0(*(float *)v9.m128i_i32);
  }
  X_8.m128i_i32[0] = v9.m128i_i32[0];
  if ( COERCE_FLOAT(LODWORD(v11) & _xmm) < 8388608.0 )
  {
    v11 = (float)(int)floorf_0(v11);
  }
  *(float *)&X_8.m128i_i32[1] = v11;
  if ( COERCE_FLOAT(LODWORD(v13) & _xmm) < 8388608.0 )
  {
    v13 = (float)(int)ceilf_0(v13);
  }
  *(float *)&X_8.m128i_i32[2] = v13;
  if ( COERCE_FLOAT(LODWORD(v15) & _xmm) < 8388608.0 )
  {
    v15 = (float)(int)ceilf_0(v15);
  }
  v17 = a1 + 600;
  *(float *)&X_8.m128i_i32[3] = v15;
  v18 = *(_DWORD *)(a1 + 2168);
  if ( v18 != 32 )
  {
    v19 = *(_QWORD **)v17;
    goto LABEL_24;
  }
  v28 = MIDL_user_allocate(0x610uLL);
  v19 = v28;
  if ( v28 )
  {
    memset_0(v28, 0, 0x610uLL);
    v29 = (CDirtyRegionAnnotation *)(v19 + 2);
    do
    {
      CDirtyRegionAnnotation::CDirtyRegionAnnotation(v29);
      v29 = (CDirtyRegionAnnotation *)((char *)v29 + 48);
      --v8;
    }
    while ( v8 );
    v30 = *(_QWORD **)v17;
    if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v17 )
    {
      goto LABEL_54;
    }
    *v19 = v30;
    v19[1] = v17;
    v18 = 0;
    v30[1] = v19;
    *(_QWORD *)v17 = v19;
LABEL_24:
    v20 = X_8;
    v21 = v19 + 2;
    v22 = (unsigned int *)(a1 + 16);
    v23 = &v21[6 * v18];
    *(_DWORD *)(a1 + 2168) = v18 + 1;
    v23[2] = a2;
    *((_BYTE *)v23 + 40) = v4;
    *(__m128i *)(v23 + 3) = v20;
    v23[1] = 0LL;
    *v23 = 0LL;
    v24 = (__int64 *)(a1 + 16LL * *(unsigned int *)(a1 + 16) + 456);
    v25 = *v24;
    if ( *(__int64 **)(*v24 + 8) == v24 )
    {
      *v23 = v25;
      v23[1] = v24;
      *(_QWORD *)(v25 + 8) = v23;
      *v24 = (__int64)v23;
      *(__m128i *)&v22[4 * *v22 + 1] = v20;
      v26 = *v22 + 1;
      *v22 = v26;
      if ( v26 > 8 )
      {
        if ( v26 > 9 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            62LL,
            (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\MergedRect.h",
            (const char *)a4);
        }
        v31 = (unsigned int *)(a1 + 16);
        if ( *(_BYTE *)(a1 + 452) )
        {
          CRectangleCollection<8>::EnsureWeights((__int64)v31);
        }
        else
        {
          CRectangleCollection<8>::UpdateOverhead(v31, 8u, 0xFFFFFFFF);
        }
        CRectangleCollection<8>::EnsureWeights(a1 + 16);
        v32 = *(float *)(a1 + 164);
        v33 = (float *)(a1 + 172);
        v34 = 0;
        v35 = 1;
        v36 = 1;
        v37 = 1;
        v38 = 0;
        do
        {
          if ( v32 == 0.0 )
          {
            break;
          }
          v39 = v34 + 1;
          v34 = 0;
          v40 = v35 + 1;
          if ( v39 != v35 )
          {
            v40 = v35;
            v34 = v39;
          }
          v35 = v40;
          if ( v32 > *v33 )
          {
            v32 = *v33;
            v38 = v34;
            v36 = v40;
          }
          ++v37;
          v33 += 2;
        }
        while ( v37 < 0x24 );
        v41 = (_QWORD *)(a1 + 16LL * v36 + 456);
        if ( (_QWORD *)*v41 != v41 )
        {
          **(_QWORD **)(a1 + 16 * (v38 + 29LL)) = *v41;
          *(_QWORD *)(*v41 + 8LL) = *(_QWORD *)(a1 + 16 * (v38 + 29LL));
          **(_QWORD **)(a1 + 16 * (v36 + 29LL)) = 16LL * v38 + a1 + 456;
          *(_QWORD *)(a1 + 16 * (v38 + 29LL)) = *(_QWORD *)(a1 + 16 * (v36 + 29LL));
          v41[1] = v41;
          *v41 = v41;
        }
        v42 = v36 + 29LL;
        if ( CRectangleCollection<8>::Merge((unsigned int *)(a1 + 16), v38, v36) )
        {
          v43 = *v22;
          v44 = (_QWORD *)(a1 + 16 * v43 + 456);
          if ( (_QWORD *)*v44 != v44 )
          {
            v45 = 2 * v42;
            **(_QWORD **)(a1 + 8 * v45) = *v44;
            *(_QWORD *)(*v44 + 8LL) = *(_QWORD *)(a1 + 8 * v45);
            **(_QWORD **)(a1 + 16 * (v43 + 29)) = v41;
            *(_QWORD *)(a1 + 8 * v45) = *(_QWORD *)(a1 + 16 * (v43 + 29));
            v44[1] = v44;
            *v44 = v44;
          }
        }
      }
      else
      {
        *(_BYTE *)(a1 + 452) = 1;
      }
      return 0LL;
    }
LABEL_54:
    __fastfail(3u);
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Bu, 0LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    297LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\treedirty.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
