/*
 * XREFs of ?CreateWithTextureTransform@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@PEAPEAV1@@Z
 * Callers:
 *     ?EnumerateBrushes@CPrimitiveGroupDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 *     ?GetBrushParameters@CBlurredWallpaperBackdropBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CLinearGradientBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CRadialGradientBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CWindowBackdropBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBVIBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?Initialize@CEmptyRegionDrawListBrush@@AEAAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CSurfaceDrawListBrush::CreateWithTextureTransform(__int64 a1, __int16 *a2, _DWORD *a3, _QWORD *a4)
{
  unsigned int v5; // edi
  __int64 (__fastcall *v9)(CMILRefCountImpl *); // rdx
  _DWORD *Value; // rsi
  __int64 v11; // r8
  int v12; // ecx
  char *v13; // rbx
  HANDLE ProcessHeap; // rax
  __int16 v15; // si
  char v16; // bp
  volatile signed __int32 *v17; // rcx
  void (*v18)(void); // rax
  int v19; // et0
  __int64 v20; // rcx
  CThreadContext *v22; // rax
  CThreadContext *v23; // rax
  bool v24; // al
  void *retaddr; // [rsp+58h] [rbp+0h]

  v5 = 0;
  Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    v22 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v22 || (v23 = CThreadContext::CThreadContext(v22), (Value = v23) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v23);
  }
  v12 = Value[81];
  v13 = 0LL;
  if ( v12 )
  {
    v13 = (char *)*((_QWORD *)Value + 41);
    *((_QWORD *)Value + 41) = *(_QWORD *)v13;
    Value[81] = v12 - 1;
  }
  if ( v13 || (ProcessHeap = GetProcessHeap(), (v13 = (char *)HeapAlloc(ProcessHeap, 0, 0x98uLL)) != 0LL) )
  {
    v15 = *a2;
    v16 = *((_BYTE *)a2 + 2);
    *((_QWORD *)v13 + 1) = 1065353216LL;
    *((_DWORD *)v13 + 4) = 0;
    *(_QWORD *)(v13 + 20) = 1065353216LL;
    *((_DWORD *)v13 + 7) = 0;
    v13[52] = 0;
    *(_QWORD *)v13 = &CSurfaceDrawListBrush::`vftable';
    v17 = *(volatile signed __int32 **)a1;
    *((_QWORD *)v13 + 7) = *(_QWORD *)a1;
    if ( v17 )
    {
      v9 = CMILRefCountImpl::AddReference;
      v18 = *(void (**)(void))(*(_QWORD *)v17 + 8LL);
      if ( (char *)v18 == (char *)CMILRefCountImpl::AddReference )
      {
        v19 = _InterlockedAdd(v17, 1u);
        if ( (v19 < 0) ^ __OFSUB__(v18, CMILRefCountImpl::AddReference) | (v19 == 0) )
        {
          wil::details::in1diag3::Log_Hr(
            (wil::details::in1diag3 *)retaddr,
            24LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
      }
      else
      {
        v18();
      }
    }
    v20 = *(_QWORD *)(a1 + 8);
    *((_QWORD *)v13 + 8) = v20;
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
    }
    v13[72] = *(_BYTE *)(a1 + 16);
    *((_WORD *)v13 + 40) = v15;
    v13[82] = v16;
    *((_DWORD *)v13 + 21) = *a3;
    *((_DWORD *)v13 + 22) = a3[1];
    *((_DWORD *)v13 + 23) = a3[2];
    *((_DWORD *)v13 + 24) = a3[3];
    *((_DWORD *)v13 + 25) = a3[4];
    *((_DWORD *)v13 + 26) = a3[5];
    *((_DWORD *)v13 + 27) = a3[6];
    *((_DWORD *)v13 + 28) = a3[7];
    *((_DWORD *)v13 + 29) = a3[8];
    *((_DWORD *)v13 + 36) = 0;
    v13[148] = 0;
    *(_OWORD *)(v13 + 120) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
           (__int64)v9,
           v11) )
    {
      v24 = *(_QWORD *)(a1 + 8) && !*(_QWORD *)a1;
      v13[148] = v24;
    }
    *a4 = v13;
  }
  else
  {
    v5 = -2147024882;
    *a4 = 0LL;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Au, 0LL);
  }
  return v5;
}
