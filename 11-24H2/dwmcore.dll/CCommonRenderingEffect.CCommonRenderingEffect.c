/*
 * XREFs of ??0CCommonRenderingEffect@@QEAA@V?$span@PEBVCDrawListBrush@@$0?0@gsl@@@Z
 * Callers:
 *     ?CreateRenderingEffect@CCommonRenderingEffectFactory@@UEAAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@PEAPEAVCRenderingEffect@@@Z
 *     ?CreateRenderingEffect@CProjectedShadowRenderingEffectFactory@@UEAAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@PEAPEAVCRenderingEffect@@@Z
 *     ?CreateSolidColorRenderingEffect@CCommonRenderingEffectFactory@@AEAAJPEAPEAVCRenderingEffect@@@Z
 * Callees:
 *     ??0?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??0CDrawListBitmap@@QEAA@XZ
 *     ??0SamplerMode@@QEAA@XZ
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCommonRenderingEffect::CCommonRenderingEffect(__int64 a1, unsigned __int64 *a2)
{
  __int64 v4; // rbx
  CDrawListBitmap *v5; // rcx
  SamplerMode *v6; // rcx
  unsigned __int64 v7; // rax
  unsigned int v8; // r13d
  __int64 (__fastcall *v9)(CMILRefCountImpl *); // rdx
  __int64 (__fastcall *v10)(CEffectIntermediateProducer *); // r8
  __int64 v11; // rbp
  volatile signed __int32 *v12; // rcx
  CEffectIntermediateProducer *v13; // r15
  __int64 (__fastcall *v14)(CMILRefCountImpl *); // rax
  int v15; // et0
  __int64 (__fastcall *v16)(CEffectIntermediateProducer *); // rax
  volatile signed __int32 *v17; // rcx
  __int64 v18; // r15
  void (__fastcall *v19)(volatile signed __int32 *, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(CEffectIntermediateProducer *)); // rax
  int v20; // et0
  bool (__fastcall *v21)(CCompositionSurfaceBitmap *); // rax
  bool v23; // al
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>(a1);
  v4 = 0LL;
  *(_QWORD *)a1 = &CCommonRenderingEffect::`vftable';
  if ( CDrawListBitmap::CDrawListBitmap == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    v5 = (CDrawListBitmap *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  else
  {
    CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)(a1 + 16));
    v5 = (CDrawListBitmap *)(a1 + 40);
  }
  if ( CDrawListBitmap::CDrawListBitmap == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
  }
  else
  {
    CDrawListBitmap::CDrawListBitmap(v5);
  }
  if ( SamplerMode::SamplerMode == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *(_QWORD *)(a1 + 88) = 0LL;
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  else
  {
    SamplerMode::SamplerMode((SamplerMode *)(a1 + 64));
  }
  v6 = (SamplerMode *)(a1 + 67);
  if ( SamplerMode::SamplerMode == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *(_QWORD *)(a1 + 91) = 0LL;
    *(_QWORD *)(a1 + 99) = 0LL;
  }
  else
  {
    SamplerMode::SamplerMode(v6);
  }
  v7 = *a2;
  *(_BYTE *)(a1 + 70) = 1;
  if ( v7 >= 2 )
  {
    v8 = 2;
LABEL_11:
    v9 = CMILRefCountImpl::AddReference;
    v10 = CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease;
    while ( 1 )
    {
      if ( (unsigned int)v4 >= v7 )
      {
        ((void (__fastcall *)(SamplerMode *, __int64 (__fastcall *)(CMILRefCountImpl *), __int64 (__fastcall *)(CEffectIntermediateProducer *)))`gsl::details::get_terminate_handler'::`2'::handler)(
          v6,
          CMILRefCountImpl::AddReference,
          CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease);
        __debugbreak();
      }
      _mm_lfence();
      v11 = *(_QWORD *)(a2[1] + 8 * v4);
      if ( !v11 )
      {
        goto LABEL_33;
      }
      v12 = *(volatile signed __int32 **)(v11 + 56);
      v13 = *(CEffectIntermediateProducer **)(a1 + 24 * v4 + 16);
      *(_QWORD *)(a1 + 24 * v4 + 16) = v12;
      if ( v12 )
      {
        v14 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v12 + 8LL);
        if ( v14 != CMILRefCountImpl::AddReference )
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(CMILRefCountImpl *), __int64 (__fastcall *)(CEffectIntermediateProducer *)))v14)(
            v12,
            CMILRefCountImpl::AddReference,
            CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease);
          goto LABEL_45;
        }
        v15 = _InterlockedAdd(v12, 1u);
        if ( (v15 < 0) ^ __OFSUB__(v14, CMILRefCountImpl::AddReference) | (v15 == 0) )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            24LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
LABEL_45:
          v10 = CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease;
        }
      }
      if ( v13 )
      {
        v16 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v13 + 16LL);
        if ( v16 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
        {
          CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v13);
        }
        else
        {
          ((void (__fastcall *)(CEffectIntermediateProducer *, __int64 (__fastcall *)(CMILRefCountImpl *), __int64 (__fastcall *)(CEffectIntermediateProducer *)))v16)(
            v13,
            v9,
            CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease);
        }
      }
      v17 = *(volatile signed __int32 **)(v11 + 64);
      v18 = *(_QWORD *)(a1 + 24 * v4 + 24);
      *(_QWORD *)(a1 + 24 * v4 + 24) = v17;
      if ( v17 )
      {
        v9 = CMILRefCountImpl::AddReference;
        v19 = *(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(CEffectIntermediateProducer *)))(*(_QWORD *)v17 + 8LL);
        if ( (char *)v19 == (char *)CMILRefCountImpl::AddReference )
        {
          v20 = _InterlockedAdd(v17, 1u);
          if ( (v20 < 0) ^ __OFSUB__(v19, CMILRefCountImpl::AddReference) | (v20 == 0) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
        }
        else if ( (char *)v19 == (char *)CGDISectionBitmapRealization::AddRef )
        {
          CGDISectionBitmapRealization::AddRef((__int64)v17);
        }
        else
        {
          v19(v17, CGDISectionBitmapRealization::AddRef, v10);
        }
      }
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(CMILRefCountImpl *), __int64 (__fastcall *)(CEffectIntermediateProducer *)))(*(_QWORD *)v18 + 16LL))(
          v18,
          v9,
          v10);
      }
      v6 = (SamplerMode *)(a1 + 2 * v4);
      *(_BYTE *)(a1 + 24 * v4 + 32) = *(_BYTE *)(v11 + 72);
      *(_WORD *)((char *)v6 + v4 + 64) = *(_WORD *)(v11 + 80);
      *((_BYTE *)v6 + v4 + 66) = *(_BYTE *)(v11 + 82);
      v23 = 0;
      if ( CCommonRegistryData::EnableCommonSuperSets )
      {
        v6 = *(SamplerMode **)(a1 + 24 * v4 + 16);
        if ( v6 )
        {
          v21 = *(bool (__fastcall **)(CCompositionSurfaceBitmap *))(*(_QWORD *)v6 + 40LL);
          if ( v21 == CCompositionSurfaceBitmap::IsWhitePixelInTopLeft
             ? *((_BYTE *)v6 + 41)
             : ((__int64 (__fastcall *)(SamplerMode *, bool (__fastcall *)(CCompositionSurfaceBitmap *), __int64 (__fastcall *)(CEffectIntermediateProducer *)))v21)(
                 v6,
                 CCompositionSurfaceBitmap::IsWhitePixelInTopLeft,
                 v10) )
          {
            if ( (_DWORD)v4 == 1
              || (v6 = *(SamplerMode **)(a1 + 24 * v4 + 24)) != 0LL
              && (*(unsigned __int8 (__fastcall **)(SamplerMode *, _QWORD, __int64 (__fastcall *)(CEffectIntermediateProducer *)))(*(_QWORD *)v6 + 64LL))(
                   v6,
                   0LL,
                   v10) )
            {
              v23 = 1;
            }
          }
        }
      }
      *(_BYTE *)(a1 + 70) &= v23;
      v9 = CMILRefCountImpl::AddReference;
      v10 = CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease;
LABEL_33:
      v7 = *a2;
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= v8 )
      {
        return a1;
      }
    }
  }
  v8 = v7;
  if ( (_DWORD)v7 )
  {
    goto LABEL_11;
  }
  return a1;
}
