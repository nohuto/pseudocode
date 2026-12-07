/*
 * XREFs of ?IsReadyToDraw@CVisualSurfaceRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@PEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CVisualSurfaceRenderStrategy::IsReadyToDraw(
        CVisualSurfaceRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct CDrawingContext *a3,
        bool *a4)
{
  char v4; // bl
  __int64 v6; // rcx
  __int64 v8; // rcx

  v4 = 0;
  *a4 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
         (__int64)a2,
         (__int64)a3)
    && (v8 = *((_QWORD *)a2 + 16)) != 0
    && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, 34LL) )
  {
    v6 = *(_QWORD *)(*((_QWORD *)a2 + 16) + 72LL);
  }
  else
  {
    v6 = *((_QWORD *)a2 + 16);
  }
  if ( *(_QWORD *)(v6 + 72) && *(float *)(v6 + 184) > 0.0 && *(float *)(v6 + 188) > 0.0 )
  {
    return 1;
  }
  return v4;
}
