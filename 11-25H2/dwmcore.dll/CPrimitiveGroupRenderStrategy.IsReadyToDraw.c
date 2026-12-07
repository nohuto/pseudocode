/*
 * XREFs of ?IsReadyToDraw@CPrimitiveGroupRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@PEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?IsEmptyDrawing@CPrimitiveGroup@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CPrimitiveGroupRenderStrategy::IsReadyToDraw(
        CPrimitiveGroupRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct CDrawingContext *a3,
        bool *a4)
{
  CPrimitiveGroup *v6; // rcx
  __int64 (*v7)(void); // rax
  char IsEmptyDrawing; // al
  __int64 v10; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
         (__int64)a2,
         (__int64)a3)
    && (v10 = *((_QWORD *)a2 + 16)) != 0
    && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 64LL))(v10, 34LL) )
  {
    v6 = *(CPrimitiveGroup **)(*((_QWORD *)a2 + 16) + 72LL);
  }
  else
  {
    v6 = (CPrimitiveGroup *)*((_QWORD *)a2 + 16);
  }
  v7 = *(__int64 (**)(void))(*(_QWORD *)v6 + 216LL);
  if ( (char *)v7 == (char *)CPrimitiveGroup::IsEmptyDrawing )
  {
    IsEmptyDrawing = CPrimitiveGroup::IsEmptyDrawing(v6);
  }
  else
  {
    IsEmptyDrawing = v7();
  }
  *a4 = IsEmptyDrawing;
  return 1;
}
