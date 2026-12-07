/*
 * XREFs of ?PreComputePostSubgraph@CBspPreComputeHelper@@QEAAJPEAVCVisual@@PEBV2@@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$WalkSubtree@VCBspPolygonListBuilder@@@CBspTreeIterator@@AEAAJPEAVCBspNode@@0PEAVCBspPolygonListBuilder@@W4WalkDirection@@@Z
 *     ??0CBspNode@@QEAA@_N@Z
 *     ??1CBspPolygonListBuilder@@QEAA@XZ
 *     ??2CBspNode@@SAPEAX_K@Z
 *     ?CheckVisibilityAndInsertIntoBspTree@CBspPreComputeHelper@@AEAAJPEAVCVisual@@_N@Z
 *     ?FindSlot@AllocatedStorage@CSparseStorage@@AEBAPEAVDataInfo@2@I@Z
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetPolygonNoRef@CVisual@@IEAAJPEAVCMILMatrix@@MIW4Enum@MilBitmapBorderMode@@W43MilCompositingMode@@W43MilBitmapInterpolationMode@@_N44PEAPEAVCPolygon@@@Z
 *     ?GetTopByReference@?$CWatermarkStack@PEAVCBspNode@@$0EA@$01$09@@QEBAPEBQEAVCBspNode@@XZ
 *     ?GetTopByReference@?$CWatermarkStack@W4Enum@MilBackfaceVisibility@@$0EA@$01$09@@QEBAPEBW4Enum@MilBackfaceVisibility@@XZ
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?IsFacingUser@CMILMatrix@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Optimize@?$CWatermarkStack@UCFrame@?$CGraphWalker@VCBspNode@@@@$0EA@$01$09@@QEAAXXZ
 *     ?Pop@?$CWatermarkStack@PEAX$01$01$09@@QEAA_NPEAPEAX@Z
 *     ?Pop@?$CWatermarkStack@UD2D_VECTOR_2F@@$01$01$09@@QEAA_NPEAUD2D_VECTOR_2F@@@Z
 *     ?Push@?$CWatermarkStack@PEAVCBspNode@@$0EA@$01$09@@QEAAJAEBQEAVCBspNode@@@Z
 *     ?PushPolygon@CBspNode@@QEAAJPEAVCPolygon@@_N@Z
 *     ?size@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@@detail@@QEBA_KXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CBspPreComputeHelper::PreComputePostSubgraph(
        CBspPreComputeHelper *this,
        struct CVisual *a2,
        const struct CVisual *a3)
{
  DWORD v3; // ebx
  _DWORD *v8; // rax
  int v9; // r15d
  int v10; // ebx
  bool v11; // r12
  __int64 v12; // rax
  char v13; // r12
  bool v14; // r15
  bool v15; // al
  int v16; // r15d
  int v17; // eax
  const struct CMILMatrix *v18; // r9
  void *v19; // rax
  int v20; // eax
  const struct Windows::Foundation::Numerics::float4x4 *v21; // rdx
  char IsFacingUser; // r13
  _DWORD *v23; // rcx
  int v24; // eax
  const struct CMILMatrix *TopByReference; // rax
  int v26; // ecx
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  char *v30; // rax
  char v31; // bl
  float *v32; // rax
  int *v33; // r9
  int v34; // r8d
  int v35; // r10d
  int v36; // r11d
  signed __int32 PolygonNoRef; // eax
  struct CPolygon *Ptr; // r15
  CBspNode *v39; // r12
  int v40; // eax
  int v41; // eax
  CBspNode *v42; // rax
  DWORD v43; // r9d
  __int64 v44; // r8
  __int64 v45; // r9
  CSparseStorage::AllocatedStorage *v46; // rcx
  float v47; // xmm1_4
  int v48; // eax
  int v49; // eax
  bool v50; // r15
  __int64 v51; // r8
  bool v52; // al
  int v53; // eax
  __int64 *v54; // rdx
  __int64 v55; // rdx
  signed __int32 v56; // eax
  void *v57; // rdi
  HANDLE v58; // rax
  struct CEffect *v59; // rax
  struct CEffect *v60; // rax
  struct CEffect *EffectInternal; // rax
  int v62; // eax
  int v63; // eax
  int v64; // eax
  int v65; // eax
  int v66; // eax
  int v67; // eax
  int v68; // eax
  int v69; // eax
  int v70; // eax
  int v71; // eax
  int v72; // eax
  unsigned int v73; // eax
  __int64 v74; // rcx
  void *v75; // r15
  HANDLE ProcessHeap; // rax
  signed __int32 v77; // eax
  __int64 v78; // [rsp+20h] [rbp-E0h]
  unsigned int v79; // [rsp+20h] [rbp-E0h]
  char v80; // [rsp+60h] [rbp-A0h]
  __m128 v81; // [rsp+70h] [rbp-90h] BYREF
  __int128 v82; // [rsp+80h] [rbp-80h]
  __m256i lpMem; // [rsp+90h] [rbp-70h] BYREF
  int v84; // [rsp+B0h] [rbp-50h]
  _OWORD v85[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v86; // [rsp+100h] [rbp+0h]
  _EVENT_DATA_DESCRIPTOR v87; // [rsp+110h] [rbp+10h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)this + 20) )
  {
    return v3;
  }
  v8 = (_DWORD *)((char *)a3 + 108);
  if ( !a3 || *v8 != 1 )
  {
    if ( *((_DWORD *)a2 + 27) != 1 )
    {
      return v3;
    }
    v14 = a3 && *v8 == 1;
    v15 = 1;
    if ( !(*(__int64 (__fastcall **)(struct CVisual *))(*(_QWORD *)a2 + 232LL))(a2) )
    {
      if ( (**((_DWORD **)a2 + 28) & 0x1000000) == 0
        || (EffectInternal = CVisual::GetEffectInternal(a2),
            !(*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)EffectInternal + 64LL))(
               EffectInternal,
               50LL)) )
      {
        v15 = 0;
      }
    }
    if ( v14 )
    {
      if ( !v15 )
      {
        return v3;
      }
    }
    else if ( !(unsigned int)detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *,0>>::size((__int64 *)a2 + 10) )
    {
      return v3;
    }
    if ( !a3 || *((_DWORD *)a3 + 27) != 1 )
    {
      goto LABEL_20;
    }
  }
  v9 = *((_DWORD *)a2 + 27);
  v10 = detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *,0>>::size((__int64 *)a2 + 10);
  v11 = 0;
  if ( (**((_DWORD **)a2 + 28) & 0x1000000) != 0 )
  {
    v59 = CVisual::GetEffectInternal(a2);
    if ( (*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)v59 + 64LL))(v59, 50LL) )
    {
      v11 = 1;
    }
  }
  if ( (v12 = (*(__int64 (__fastcall **)(struct CVisual *))(*(_QWORD *)a2 + 232LL))(a2), v9 != 1) && v10 || v11 || v12 )
  {
    v13 = 1;
  }
  else
  {
LABEL_20:
    v13 = 0;
  }
  v80 = v13;
  v16 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(struct CVisual *))(*(_QWORD *)a2 + 264LL))(a2) && !v13 )
  {
    goto LABEL_53;
  }
  v17 = *((_DWORD *)this + 14);
  v18 = (const struct CMILMatrix *)&CMILMatrix::Identity;
  if ( v17 )
  {
    v19 = (void *)(*((_QWORD *)this + 6) + 68LL * (unsigned int)(v17 - 1));
  }
  else
  {
    v19 = &CMILMatrix::Identity;
  }
  v81 = *(__m128 *)v19;
  v82 = *((_OWORD *)v19 + 1);
  lpMem = *(__m256i *)((_BYTE *)v19 + 1);
  v84 = *((_DWORD *)v19 + 16);
  v20 = *((_DWORD *)this + 20);
  if ( v20 )
  {
    v18 = (const struct CMILMatrix *)(*((_QWORD *)this + 9) + 68LL * (unsigned int)(v20 - 1));
  }
  CMILMatrix::Multiply(v18, &v81, (struct CMILMatrix *)&v81);
  IsFacingUser = CMILMatrix::IsFacingUser((CMILMatrix *)&v81, v21);
  v23 = 0LL;
  v24 = *((_DWORD *)this + 26);
  if ( v24 )
  {
    v23 = (_DWORD *)(*((_QWORD *)this + 12) + 4LL * (unsigned int)(v24 - 1));
  }
  if ( IsFacingUser )
  {
    goto LABEL_30;
  }
  if ( *v23 == 1 )
  {
    if ( !v13 )
    {
      goto LABEL_53;
    }
  }
  else if ( !*v23 )
  {
LABEL_30:
    LOBYTE(v16) = 1;
  }
  TopByReference = CMatrixStack::GetTopByReference((CBspPreComputeHelper *)((char *)this + 72));
  v26 = *((_DWORD *)this + 56);
  v87.Ptr = 0LL;
  v27 = *((_OWORD *)TopByReference + 1);
  v85[0] = *(_OWORD *)TopByReference;
  v28 = *((_OWORD *)TopByReference + 2);
  v85[1] = v27;
  v29 = *((_OWORD *)TopByReference + 3);
  v86 = *((_DWORD *)TopByReference + 16);
  v30 = 0LL;
  v85[2] = v28;
  v85[3] = v29;
  if ( v26 )
  {
    v30 = (char *)(*((_QWORD *)this + 27) + (unsigned int)(v26 - 1));
  }
  v31 = *v30;
  v32 = (float *)CWatermarkStack<enum MilBackfaceVisibility::Enum,64,2,10>::GetTopByReference((__int64)this + 192);
  PolygonNoRef = CVisual::GetPolygonNoRef((__int64)a2, (__int64)v85, *v32, *v33, v34, v35, v36, v16, v31, v13, &v87);
  Ptr = (struct CPolygon *)v87.Ptr;
  v3 = PolygonNoRef;
  if ( PolygonNoRef >= 0 )
  {
    v39 = *(CBspNode **)CWatermarkStack<CBspNode *,64,2,10>::GetTopByReference((__int64)this);
    if ( v39 )
    {
      goto LABEL_35;
    }
    v41 = *((_DWORD *)this + 2);
    if ( v41 )
    {
      *((_DWORD *)this + 2) = v41 - 1;
    }
    v42 = (CBspNode *)CBspNode::operator new();
    if ( !v42 || (v87.Ptr = (ULONGLONG)CBspNode::CBspNode(v42, IsFacingUser), (v39 = (CBspNode *)v87.Ptr) == 0LL) )
    {
      v3 = -2147024882;
      v43 = -2147024882;
      v79 = 455;
LABEL_47:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v43, v79, 0LL);
      goto LABEL_36;
    }
    v40 = CWatermarkStack<CBspNode *,64,2,10>::Push((__int64)this, &v87, v44, v45);
    v3 = v40;
    if ( v40 >= 0 )
    {
LABEL_35:
      v40 = CBspNode::PushPolygon(v39, Ptr, IsFacingUser);
      v3 = v40;
      if ( v40 >= 0 )
      {
LABEL_36:
        v13 = v80;
        goto LABEL_37;
      }
      v79 = 460;
    }
    else
    {
      v79 = 457;
    }
    v43 = v40;
    goto LABEL_47;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, PolygonNoRef, 0x1BCu, 0LL);
LABEL_37:
  if ( Ptr )
  {
    (*(void (__fastcall **)(struct CPolygon *))(*(_QWORD *)Ptr + 8LL))(Ptr);
  }
  v16 = v3;
  if ( (v3 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x11Eu, 0LL);
LABEL_41:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x180u, 0LL);
    return v3;
  }
LABEL_53:
  v3 = v16;
  if ( v16 < 0 )
  {
    goto LABEL_41;
  }
  if ( *((_DWORD *)a2 + 27) != 1 )
  {
    goto LABEL_55;
  }
  v50 = a3 && *((_DWORD *)a3 + 27) == 1;
  v52 = 1;
  if ( !(*(__int64 (__fastcall **)(struct CVisual *))(*(_QWORD *)a2 + 232LL))(a2) )
  {
    if ( (**((_DWORD **)a2 + 28) & 0x1000000) == 0
      || (v60 = CVisual::GetEffectInternal(a2),
          !(*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)v60 + 64LL))(v60, 50LL)) )
    {
      v52 = 0;
    }
  }
  if ( !v50 )
  {
    if ( (unsigned int)detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *,0>>::size((__int64 *)a2 + 10) )
    {
      goto LABEL_83;
    }
LABEL_55:
    if ( a3 && *((_DWORD *)a3 + 27) == 1 )
    {
      if ( (*((_BYTE *)a2 + 101) & 8) != 0 )
      {
        CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Pop((__int64)this + 216);
      }
      v46 = (CSparseStorage::AllocatedStorage *)*((_QWORD *)a2 + 27);
      if ( (*((_DWORD *)v46 + 1) & 0x8000000) != 0 )
      {
        v47 = *((float *)CSparseStorage::AllocatedStorage::FindSlot(v46, 5) + 1);
      }
      else
      {
        v47 = FLOAT_1_0;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v47 - 1.0) & _xmm) >= 0.0000011920929 )
      {
        CWatermarkStack<void *,2,2,10>::Pop((__int64)this + 192);
      }
      if ( (*((_DWORD *)a2 + 24) & 0x4000000) != 0 )
      {
        CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Pop((__int64)this + 168);
      }
      if ( (*((_DWORD *)a2 + 24) & 0x2000000) != 0 )
      {
        CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Pop((__int64)this + 144);
      }
      if ( (*((_DWORD *)a2 + 24) & 0x1000000) != 0 )
      {
        CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Pop((__int64)this + 120);
      }
      if ( (*((_DWORD *)a2 + 24) & 0x10000000) != 0 )
      {
        CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Pop((__int64)this + 96);
      }
      v48 = *((_DWORD *)this + 20);
      if ( v48 )
      {
        *((_DWORD *)this + 20) = v48 - 1;
      }
      v49 = *((_DWORD *)this + 62);
      if ( v49 )
      {
        *((_DWORD *)this + 62) = v49 - 1;
      }
    }
    return v3;
  }
  if ( !v52 )
  {
    goto LABEL_55;
  }
LABEL_83:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_P3D_BUILDING_BSPTREE_Stop,
      v51,
      1u,
      &v87);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_P3D_BUILDING_POLYGONLIST_Start,
        v51,
        1u,
        &v87);
    }
  }
  v53 = *((_DWORD *)this + 2);
  v54 = 0LL;
  memset(&lpMem, 0, 24);
  HIDWORD(v82) = 1;
  v81.m128_i32[1] = 0;
  v81.m128_u64[1] = 0LL;
  *(_QWORD *)&v82 = 0LL;
  lpMem.m256i_i64[3] = (__int64)a2;
  if ( v53 )
  {
    v54 = (__int64 *)(*(_QWORD *)this + 8LL * (unsigned int)(v53 - 1));
  }
  v55 = *v54;
  if ( !v55 )
  {
    goto LABEL_108;
  }
  v81.m128_u64[1] = v55;
  DWORD2(v82) = 0;
  v56 = CBspTreeIterator::WalkSubtree<CBspPolygonListBuilder>((__int64)&v81, v55, v51, (__int64)&v81, v78);
  v3 = v56;
  if ( v56 >= 0 )
  {
    v81.m128_i32[1] = 0;
    v81.m128_u64[1] = 0LL;
    *(_QWORD *)&v82 = 0LL;
    lpMem.m256i_i32[2] = 0;
    CWatermarkStack<CGraphWalker<CBspNode>::CFrame,64,2,10>::Optimize((__int64)&lpMem);
LABEL_108:
    v62 = *((_DWORD *)this + 62);
    if ( v62 )
    {
      *((_DWORD *)this + 62) = v62 - 1;
    }
    v63 = *((_DWORD *)this + 56);
    if ( v63 )
    {
      *((_DWORD *)this + 56) = v63 - 1;
    }
    v64 = *((_DWORD *)this + 50);
    if ( v64 )
    {
      *((_DWORD *)this + 50) = v64 - 1;
    }
    v65 = *((_DWORD *)this + 44);
    if ( v65 )
    {
      *((_DWORD *)this + 44) = v65 - 1;
    }
    v66 = *((_DWORD *)this + 38);
    if ( v66 )
    {
      *((_DWORD *)this + 38) = v66 - 1;
    }
    v67 = *((_DWORD *)this + 32);
    if ( v67 )
    {
      *((_DWORD *)this + 32) = v67 - 1;
    }
    v68 = *((_DWORD *)this + 26);
    if ( v68 )
    {
      *((_DWORD *)this + 26) = v68 - 1;
    }
    v69 = *((_DWORD *)this + 20);
    if ( v69 )
    {
      *((_DWORD *)this + 20) = v69 - 1;
    }
    v70 = *((_DWORD *)this + 14);
    if ( v70 )
    {
      *((_DWORD *)this + 14) = v70 - 1;
    }
    v71 = *((_DWORD *)this + 8);
    if ( v71 )
    {
      *((_DWORD *)this + 8) = v71 - 1;
    }
    v72 = *((_DWORD *)this + 2);
    if ( v72 )
    {
      v73 = v72 - 1;
      *((_DWORD *)this + 2) = v73;
      v74 = *(_QWORD *)(*(_QWORD *)this + 8LL * v73);
      if ( v74 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 8LL))(v74);
      }
    }
    if ( *((_DWORD *)this + 20) )
    {
      if ( v13 )
      {
        v77 = CBspPreComputeHelper::CheckVisibilityAndInsertIntoBspTree(this, a2, 1);
        v3 = v77;
        if ( v77 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v77, 0x195u, 0LL);
          CBspPolygonListBuilder::~CBspPolygonListBuilder((CBspPolygonListBuilder *)&v81);
          return v3;
        }
      }
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_P3D_BUILDING_POLYGONLIST_Stop,
        v51,
        1u,
        &v87);
    }
    v75 = (void *)lpMem.m256i_i64[0];
    if ( lpMem.m256i_i64[0] )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v75);
    }
    goto LABEL_55;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x2Eu, 0LL);
  v81.m128_i32[1] = 0;
  v81.m128_u64[1] = 0LL;
  *(_QWORD *)&v82 = 0LL;
  lpMem.m256i_i32[2] = 0;
  CWatermarkStack<CGraphWalker<CBspNode>::CFrame,64,2,10>::Optimize((__int64)&lpMem);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x17u, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x18Du, 0LL);
  v57 = (void *)lpMem.m256i_i64[0];
  if ( lpMem.m256i_i64[0] )
  {
    v58 = GetProcessHeap();
    HeapFree(v58, 0, v57);
  }
  return v3;
}
