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
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetPolygonNoRef@CVisual@@IEAAJPEAVCMILMatrix@@MIW4Enum@MilBitmapBorderMode@@W43MilCompositingMode@@W43MilBitmapInterpolationMode@@_N44PEAPEAVCPolygon@@@Z
 *     ?GetTopByReference@?$CWatermarkStack@PEAVCBspNode@@$0EA@$01$09@@QEBAPEBQEAVCBspNode@@XZ
 *     ?GetTopByReference@?$CWatermarkStack@W4Enum@MilBackfaceVisibility@@$0EA@$01$09@@QEBAPEBW4Enum@MilBackfaceVisibility@@XZ
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?HasContent@CSpriteVisual@@UEBA_NXZ
 *     ?HasContent@CVisual@@UEBA_NXZ
 *     ?IsFacingUser@CMILMatrix@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Optimize@?$CWatermarkStack@UCFrame@?$CGraphWalker@VCBspNode@@@@$0EA@$01$09@@QEAAXXZ
 *     ?Pop@?$CWatermarkStack@W4Enum@MilCompositingMode@@$0EA@$01$09@@QEAA_NPEAW4Enum@MilCompositingMode@@@Z
 *     ?Push@?$CWatermarkStack@PEAVCBspNode@@$0EA@$01$09@@QEAAJAEBQEAVCBspNode@@@Z
 *     ?PushPolygon@CBspNode@@QEAAJPEAVCPolygon@@_N@Z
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
  int Count; // ebx
  bool v11; // r12
  struct CTreeEffect *(__fastcall *v12)(CLayerVisual *); // rax
  struct CTreeEffect *v13; // rax
  char v14; // r12
  bool v15; // r15
  struct CTreeEffect *(__fastcall *v16)(CLayerVisual *); // rax
  struct CTreeEffect *v17; // rax
  bool v18; // al
  int v19; // r15d
  bool (__fastcall *v20)(CVisual *); // rax
  bool HasContent; // al
  __int64 v22; // r8
  int v23; // eax
  __m128 *v24; // r9
  _OWORD *v25; // rax
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  int v29; // eax
  const struct Windows::Foundation::Numerics::float4x4 *v30; // rdx
  bool IsFacingUser; // al
  int v32; // ecx
  char v33; // r13
  _DWORD *v34; // rax
  const struct CMILMatrix *TopByReference; // rax
  int v36; // ecx
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  char *v40; // rax
  char v41; // bl
  float *v42; // rax
  int *v43; // r9
  int v44; // r8d
  int v45; // r10d
  int v46; // r11d
  int PolygonNoRef; // eax
  struct CPolygon *Ptr; // r12
  CBspNode *v49; // rbx
  int v50; // eax
  CBspNode *v51; // rax
  DWORD v52; // r9d
  __int64 v53; // r8
  __int64 v54; // r9
  signed __int32 v55; // eax
  CSparseStorage::AllocatedStorage *v56; // rcx
  float v57; // xmm1_4
  int v58; // eax
  int v59; // eax
  int v60; // eax
  int v61; // eax
  int v62; // eax
  bool v63; // r15
  struct CTreeEffect *(__fastcall *v64)(CLayerVisual *); // rax
  __int64 v65; // rax
  bool v66; // al
  int v67; // eax
  __int64 *v68; // rdx
  __int64 v69; // rdx
  signed __int32 v70; // eax
  void *v71; // rdi
  HANDLE v72; // rax
  struct CEffect *v73; // rax
  struct CEffect *v74; // rax
  struct CEffect *EffectInternal; // rax
  int v76; // eax
  int v77; // eax
  int v78; // eax
  int v79; // eax
  int v80; // eax
  int v81; // eax
  int v82; // eax
  int v83; // eax
  int v84; // eax
  int v85; // eax
  int v86; // eax
  unsigned int v87; // eax
  __int64 v88; // rcx
  void *v89; // r15
  HANDLE ProcessHeap; // rax
  signed __int32 v91; // eax
  __int64 v92; // [rsp+20h] [rbp-99h]
  unsigned int v93; // [rsp+20h] [rbp-99h]
  char v94; // [rsp+60h] [rbp-59h]
  __m128 v95; // [rsp+70h] [rbp-49h] BYREF
  __int128 v96; // [rsp+80h] [rbp-39h]
  __m256i lpMem; // [rsp+90h] [rbp-29h] BYREF
  int v98; // [rsp+B0h] [rbp-9h]
  _EVENT_DATA_DESCRIPTOR v99; // [rsp+C0h] [rbp+7h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)this + 20) )
  {
    return v3;
  }
  v8 = (_DWORD *)((char *)a3 + 112);
  if ( !a3 || *v8 != 1 )
  {
    if ( *((_DWORD *)a2 + 28) != 1 )
    {
      return v3;
    }
    v15 = a3 && *v8 == 1;
    v16 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *))(*(_QWORD *)a2 + 224LL);
    v17 = v16 == CLayerVisual::GetTreeEffect ? (struct CTreeEffect *)*((_QWORD *)a2 + 86) : v16(a2);
    v18 = 1;
    if ( !v17 )
    {
      if ( (**((_DWORD **)a2 + 29) & 0x800000) == 0
        || (EffectInternal = CVisual::GetEffectInternal(a2),
            !(*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)EffectInternal + 64LL))(
               EffectInternal,
               59LL)) )
      {
        v18 = 0;
      }
    }
    if ( v15 )
    {
      if ( !v18 )
      {
        return v3;
      }
    }
    else if ( !(unsigned int)CPtrArray<CVisual>::GetCount((_QWORD *)a2 + 10) )
    {
      return v3;
    }
    if ( !a3 || *((_DWORD *)a3 + 28) != 1 )
    {
      goto LABEL_24;
    }
  }
  v9 = *((_DWORD *)a2 + 28);
  Count = CPtrArray<CVisual>::GetCount((_QWORD *)a2 + 10);
  v11 = 0;
  if ( (**((_DWORD **)a2 + 29) & 0x800000) != 0 )
  {
    v74 = CVisual::GetEffectInternal(a2);
    if ( (*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)v74 + 64LL))(v74, 59LL) )
    {
      v11 = 1;
    }
  }
  v12 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *))(*(_QWORD *)a2 + 224LL);
  v13 = v12 == CLayerVisual::GetTreeEffect ? (struct CTreeEffect *)*((_QWORD *)a2 + 86) : v12(a2);
  if ( v9 != 1 && Count || v11 || v13 )
  {
    v14 = 1;
  }
  else
  {
LABEL_24:
    v14 = 0;
  }
  v19 = 0;
  v94 = v14;
  v20 = *(bool (__fastcall **)(CVisual *))(*(_QWORD *)a2 + 256LL);
  if ( v20 == CVisual::HasContent )
  {
    HasContent = CVisual::HasContent(a2);
  }
  else if ( v20 == CSpriteVisual::HasContent )
  {
    HasContent = CSpriteVisual::HasContent(a2);
  }
  else
  {
    HasContent = v20(a2);
  }
  if ( HasContent || v14 )
  {
    v23 = *((_DWORD *)this + 14);
    v24 = (__m128 *)&CMILMatrix::Identity;
    if ( v23 )
    {
      v25 = (_OWORD *)(*((_QWORD *)this + 6) + 68LL * (unsigned int)(v23 - 1));
    }
    else
    {
      v25 = &CMILMatrix::Identity;
    }
    v26 = v25[1];
    v95 = *(__m128 *)v25;
    v27 = v25[2];
    v96 = v26;
    v28 = v25[3];
    v98 = *((_DWORD *)v25 + 16);
    v29 = *((_DWORD *)this + 20);
    *(_OWORD *)lpMem.m256i_i8 = v27;
    *(_OWORD *)&lpMem.m256i_u64[2] = v28;
    if ( v29 )
    {
      v24 = (__m128 *)(*((_QWORD *)this + 9) + 68LL * (unsigned int)(v29 - 1));
    }
    CMILMatrix::Multiply(v24, &v95, (struct CMILMatrix *)&v95);
    IsFacingUser = CMILMatrix::IsFacingUser((CMILMatrix *)&v95, v30);
    v32 = *((_DWORD *)this + 26);
    v33 = IsFacingUser;
    v34 = 0LL;
    if ( v32 )
    {
      v34 = (_DWORD *)(*((_QWORD *)this + 12) + 4LL * (unsigned int)(v32 - 1));
    }
    if ( v33 )
    {
      goto LABEL_36;
    }
    if ( *v34 == 1 && !v14 )
    {
      goto LABEL_62;
    }
    if ( !*v34 )
    {
LABEL_36:
      LOBYTE(v19) = 1;
    }
    TopByReference = CMatrixStack::GetTopByReference((CBspPreComputeHelper *)((char *)this + 72));
    v36 = *((_DWORD *)this + 56);
    v99.Ptr = 0LL;
    v37 = *((_OWORD *)TopByReference + 1);
    v95 = *(__m128 *)TopByReference;
    v38 = *((_OWORD *)TopByReference + 2);
    v96 = v37;
    v39 = *((_OWORD *)TopByReference + 3);
    v98 = *((_DWORD *)TopByReference + 16);
    v40 = 0LL;
    *(_OWORD *)lpMem.m256i_i8 = v38;
    *(_OWORD *)&lpMem.m256i_u64[2] = v39;
    if ( v36 )
    {
      v40 = (char *)(*((_QWORD *)this + 27) + (unsigned int)(v36 - 1));
    }
    v41 = *v40;
    v42 = (float *)CWatermarkStack<enum MilBackfaceVisibility::Enum,64,2,10>::GetTopByReference((__int64)this + 192);
    PolygonNoRef = CVisual::GetPolygonNoRef((__int64)a2, (__int64)&v95, *v42, *v43, v44, v45, v46, v19, v41, v14, &v99);
    Ptr = (struct CPolygon *)v99.Ptr;
    v19 = PolygonNoRef;
    if ( PolygonNoRef < 0 )
    {
      v93 = 444;
    }
    else
    {
      v49 = *(CBspNode **)CWatermarkStack<CBspNode *,64,2,10>::GetTopByReference((__int64)this);
      if ( !v49 )
      {
        v50 = *((_DWORD *)this + 2);
        if ( v50 )
        {
          *((_DWORD *)this + 2) = v50 - 1;
        }
        v51 = (CBspNode *)CBspNode::operator new();
        if ( !v51 || (v99.Ptr = (ULONGLONG)CBspNode::CBspNode(v51, v33), (v49 = (CBspNode *)v99.Ptr) == 0LL) )
        {
          v19 = -2147024882;
          v52 = -2147024882;
          v93 = 455;
LABEL_45:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, v93, 0LL);
LABEL_46:
          if ( Ptr )
          {
            (*(void (__fastcall **)(struct CPolygon *))(*(_QWORD *)Ptr + 8LL))(Ptr);
          }
          v3 = v19;
          if ( v19 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x11Eu, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x180u, 0LL);
            return v3;
          }
          v14 = v94;
          goto LABEL_62;
        }
        v55 = CWatermarkStack<CBspNode *,64,2,10>::Push((__int64)this, &v99, v53, v54);
        v19 = v55;
        if ( v55 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, 0x1C9u, 0LL);
          goto LABEL_46;
        }
      }
      PolygonNoRef = CBspNode::PushPolygon(v49, Ptr, v33);
      v19 = PolygonNoRef;
      if ( PolygonNoRef >= 0 )
      {
        goto LABEL_46;
      }
      v93 = 460;
    }
    v52 = PolygonNoRef;
    goto LABEL_45;
  }
LABEL_62:
  v3 = v19;
  if ( *((_DWORD *)a2 + 28) != 1 )
  {
LABEL_63:
    if ( a3 && *((_DWORD *)a3 + 28) == 1 )
    {
      if ( (*((_BYTE *)a2 + 105) & 0x10) != 0 )
      {
        CWatermarkStack<enum MilCompositingMode::Enum,64,2,10>::Pop((__int64)this + 216);
      }
      v56 = (CSparseStorage::AllocatedStorage *)*((_QWORD *)a2 + 28);
      if ( (*((_DWORD *)v56 + 1) & 0x8000000) != 0 )
      {
        v57 = *((float *)CSparseStorage::AllocatedStorage::FindSlot(v56, 5) + 1);
      }
      else
      {
        v57 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v57 - 1.0) & _xmm) >= 0.0000011920929 )
      {
        v60 = *((_DWORD *)this + 50);
        if ( v60 )
        {
          *((_DWORD *)this + 50) = v60 - 1;
        }
      }
      if ( (*((_DWORD *)a2 + 24) & 0x8000000) != 0 )
      {
        CWatermarkStack<enum MilCompositingMode::Enum,64,2,10>::Pop((__int64)this + 168);
      }
      if ( (*((_DWORD *)a2 + 24) & 0x4000000) != 0 )
      {
        v62 = *((_DWORD *)this + 38);
        if ( v62 )
        {
          *((_DWORD *)this + 38) = v62 - 1;
        }
      }
      if ( (*((_DWORD *)a2 + 24) & 0x2000000) != 0 )
      {
        CWatermarkStack<enum MilCompositingMode::Enum,64,2,10>::Pop((__int64)this + 120);
      }
      if ( (*((_DWORD *)a2 + 24) & 0x20000000) != 0 )
      {
        v61 = *((_DWORD *)this + 26);
        if ( v61 )
        {
          *((_DWORD *)this + 26) = v61 - 1;
        }
      }
      v58 = *((_DWORD *)this + 20);
      if ( v58 )
      {
        *((_DWORD *)this + 20) = v58 - 1;
      }
      v59 = *((_DWORD *)this + 62);
      if ( v59 )
      {
        *((_DWORD *)this + 62) = v59 - 1;
      }
    }
    return v3;
  }
  v63 = a3 && *((_DWORD *)a3 + 28) == 1;
  v64 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *))(*(_QWORD *)a2 + 224LL);
  if ( v64 == CLayerVisual::GetTreeEffect )
  {
    v65 = *((_QWORD *)a2 + 86);
  }
  else
  {
    v65 = (__int64)v64(a2);
  }
  v66 = 1;
  if ( !v65 )
  {
    if ( (**((_DWORD **)a2 + 29) & 0x800000) == 0
      || (v73 = CVisual::GetEffectInternal(a2),
          !(*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)v73 + 64LL))(v73, 59LL)) )
    {
      v66 = 0;
    }
  }
  if ( v63 )
  {
    if ( !v66 )
    {
      goto LABEL_63;
    }
  }
  else if ( !(unsigned int)CPtrArray<CVisual>::GetCount((_QWORD *)a2 + 10) )
  {
    goto LABEL_63;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_P3D_BUILDING_BSPTREE_Stop,
      v22,
      1u,
      &v99);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_P3D_BUILDING_POLYGONLIST_Start,
        v22,
        1u,
        &v99);
    }
  }
  v67 = *((_DWORD *)this + 2);
  v68 = 0LL;
  memset(&lpMem, 0, 24);
  HIDWORD(v96) = 1;
  v95.m128_i32[1] = 0;
  v95.m128_u64[1] = 0LL;
  *(_QWORD *)&v96 = 0LL;
  lpMem.m256i_i64[3] = (__int64)a2;
  if ( v67 )
  {
    v68 = (__int64 *)(*(_QWORD *)this + 8LL * (unsigned int)(v67 - 1));
  }
  v69 = *v68;
  if ( !v69 )
  {
LABEL_121:
    v76 = *((_DWORD *)this + 62);
    if ( v76 )
    {
      *((_DWORD *)this + 62) = v76 - 1;
    }
    v77 = *((_DWORD *)this + 56);
    if ( v77 )
    {
      *((_DWORD *)this + 56) = v77 - 1;
    }
    v78 = *((_DWORD *)this + 50);
    if ( v78 )
    {
      *((_DWORD *)this + 50) = v78 - 1;
    }
    v79 = *((_DWORD *)this + 44);
    if ( v79 )
    {
      *((_DWORD *)this + 44) = v79 - 1;
    }
    v80 = *((_DWORD *)this + 38);
    if ( v80 )
    {
      *((_DWORD *)this + 38) = v80 - 1;
    }
    v81 = *((_DWORD *)this + 32);
    if ( v81 )
    {
      *((_DWORD *)this + 32) = v81 - 1;
    }
    v82 = *((_DWORD *)this + 26);
    if ( v82 )
    {
      *((_DWORD *)this + 26) = v82 - 1;
    }
    v83 = *((_DWORD *)this + 20);
    if ( v83 )
    {
      *((_DWORD *)this + 20) = v83 - 1;
    }
    v84 = *((_DWORD *)this + 14);
    if ( v84 )
    {
      *((_DWORD *)this + 14) = v84 - 1;
    }
    v85 = *((_DWORD *)this + 8);
    if ( v85 )
    {
      *((_DWORD *)this + 8) = v85 - 1;
    }
    v86 = *((_DWORD *)this + 2);
    if ( v86 )
    {
      v87 = v86 - 1;
      *((_DWORD *)this + 2) = v87;
      v88 = *(_QWORD *)(*(_QWORD *)this + 8LL * v87);
      if ( v88 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 8LL))(v88);
      }
    }
    if ( *((_DWORD *)this + 20) )
    {
      if ( v14 )
      {
        v91 = CBspPreComputeHelper::CheckVisibilityAndInsertIntoBspTree(this, a2, 1);
        v3 = v91;
        if ( v91 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v91, 0x195u, 0LL);
          CBspPolygonListBuilder::~CBspPolygonListBuilder((CBspPolygonListBuilder *)&v95);
          return v3;
        }
      }
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_P3D_BUILDING_POLYGONLIST_Stop,
        v22,
        1u,
        &v99);
    }
    v89 = (void *)lpMem.m256i_i64[0];
    if ( lpMem.m256i_i64[0] )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v89);
    }
    goto LABEL_63;
  }
  v95.m128_u64[1] = v69;
  DWORD2(v96) = 0;
  v70 = CBspTreeIterator::WalkSubtree<CBspPolygonListBuilder>((__int64)&v95, v69, v22, (__int64)&v95, v92);
  v3 = v70;
  if ( v70 >= 0 )
  {
    v95.m128_i32[1] = 0;
    v95.m128_u64[1] = 0LL;
    *(_QWORD *)&v96 = 0LL;
    lpMem.m256i_i32[2] = 0;
    CWatermarkStack<CGraphWalker<CBspNode>::CFrame,64,2,10>::Optimize((__int64)&lpMem);
    goto LABEL_121;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, 0x2Eu, 0LL);
  v95.m128_i32[1] = 0;
  v95.m128_u64[1] = 0LL;
  *(_QWORD *)&v96 = 0LL;
  lpMem.m256i_i32[2] = 0;
  CWatermarkStack<CGraphWalker<CBspNode>::CFrame,64,2,10>::Optimize((__int64)&lpMem);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x17u, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x18Du, 0LL);
  v71 = (void *)lpMem.m256i_i64[0];
  if ( lpMem.m256i_i64[0] )
  {
    v72 = GetProcessHeap();
    HeapFree(v72, 0, v71);
  }
  return v3;
}
