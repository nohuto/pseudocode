/*
 * XREFs of ?IsReadyToDraw@CBitmapRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@PEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??$Delete@VIBitmapResource@@@CMilObjectDeleter@@SAXPEAV?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@@Z
 *     ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCompositionSurfaceInfo@@@Z
 *     ??1?$com_ptr_t@VCMILCOMWeakRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??8@YA_NAEBU_GUID@@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIUnknownWeakRefSource@@V1@VCResourceDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveReference@CMILRefCountImpl@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CBitmapRenderStrategy::IsReadyToDraw(
        CBitmapRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct CDrawingContext *a3,
        bool *a4)
{
  __int64 (__fastcall ***v5)(CMaskBrush *, const struct _GUID *, void **); // rbx
  __int64 (__fastcall *v6)(CMaskBrush *, const struct _GUID *, void **); // rax
  __int64 (__fastcall ***v7)(CMaskBrush *, const struct _GUID *, void **); // rdi
  __int64 (__fastcall *v8)(CCompositionSurfaceBitmap *, struct IBitmapRealization **); // rax
  int v9; // ebx
  CGlobalCompositionSurfaceInfo *v10; // rdi
  struct IBitmapRealization *(__fastcall *v11)(CGlobalCompositionSurfaceInfo *); // rax
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rax
  __int64 (__fastcall *v14)(CMILRefCountImpl *); // rdx
  int v15; // et0
  bool v16; // bl
  void **v17; // rdi
  __int64 (__fastcall *v18)(CEffectIntermediateProducer *); // rax
  __int64 v20; // rcx
  CResourceWeakRef *v21; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v22; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 (__fastcall ***v24)(CMaskBrush *, const struct _GUID *, void **); // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0;
  v24 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
         (__int64)a2,
         (__int64)a3)
    && (v20 = *((_QWORD *)a2 + 16)) != 0
    && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 64LL))(v20, 34LL) )
  {
    v5 = *(__int64 (__fastcall ****)(CMaskBrush *, const struct _GUID *, void **))(*((_QWORD *)a2 + 16) + 72LL);
  }
  else
  {
    v5 = (__int64 (__fastcall ***)(CMaskBrush *, const struct _GUID *, void **))*((_QWORD *)a2 + 16);
  }
  v6 = **v5;
  if ( v6 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface )
  {
    if ( operator==(&GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c, &GUID_73f2a332_aba0_4b29_88bc_6ee79b3941bc) )
    {
      v24 = v5;
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v5 + 1));
    }
    else
    {
      CMILCOMBaseT<IUnknownWeakRefSource,IUnknownWeakRefSource,CResourceDeleter>::InternalQueryInterface(
        (CMaskBrush *)v5,
        &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c,
        (void **)&v24);
    }
  }
  else
  {
    v6((CMaskBrush *)v5, &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c, (void **)&v24);
  }
  v7 = v24;
  v22 = 0LL;
  v8 = (__int64 (__fastcall *)(CCompositionSurfaceBitmap *, struct IBitmapRealization **))(*v24)[8];
  if ( v8 == CCompositionSurfaceBitmap::GetCurrentRenderingRealization )
  {
    v9 = 0;
    if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(v24 + 3, 0LL) )
    {
      v10 = (CGlobalCompositionSurfaceInfo *)v7[3];
      v11 = *(struct IBitmapRealization *(__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v10 + 48LL);
      if ( v11 == CGlobalCompositionSurfaceInfo::GetRenderingRealization )
      {
        if ( !*((_QWORD *)v10 + 30) )
        {
          CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(v10);
        }
        v12 = *((_QWORD *)v10 + 30);
        v13 = (volatile signed __int32 *)(v12 + 8);
        if ( !v12 )
        {
          v13 = 0LL;
        }
      }
      else
      {
        v13 = (volatile signed __int32 *)v11(v10);
      }
      v22 = v13;
      if ( v13 )
      {
        v14 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v13 + 8LL);
        if ( v14 == CMILRefCountImpl::AddReference )
        {
          v15 = _InterlockedAdd(v13, 1u);
          if ( (v15 < 0) ^ __OFSUB__(v14, CMILRefCountImpl::AddReference) | (v15 == 0) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
        }
        else
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
        }
      }
      else
      {
        v9 = -2003304309;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, 0xC0u, 0LL);
      }
    }
    else
    {
      v9 = -2003292412;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0xC5u, 0LL);
    }
  }
  else
  {
    v9 = v8((CCompositionSurfaceBitmap *)v24, (struct IBitmapRealization **)&v22);
  }
  v16 = v9 >= 0;
  if ( v22 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v17 = (void **)v24;
  if ( !v24 )
  {
    return v16;
  }
  v18 = (__int64 (__fastcall *)(CEffectIntermediateProducer *))(*v24)[2];
  if ( v18 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
  {
    if ( !(unsigned int)CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v24 + 1)) )
    {
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v17 + 1));
      (*((void (__fastcall **)(void **))*v17 + 10))(v17);
      if ( !(unsigned int)CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v17 + 1)) )
      {
        CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v17 + 1));
        CMilObjectDeleter::Delete<IBitmapResource>(v17);
        return v16;
      }
    }
    return v16;
  }
  if ( v18 != CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
  {
    v18((CEffectIntermediateProducer *)v24);
    return v16;
  }
  wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
    (__int64 *)&v21,
    (__int64)v24[2]);
  if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v21, 0LL) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v21 + 16));
  }
  CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((__int64)v17);
  if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v21, 0LL) )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v21 + 16));
  }
  wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v21);
  return v16;
}
