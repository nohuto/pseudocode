/*
 * XREFs of std::_Func_impl_no_alloc__lambda_239ebeae39ba09a417b6b83fb5c00141__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?SetOutputToCurrentTarget@CGraphRenderingContext@CExternalEffectGraph@@QEAAXXZ
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_239ebeae39ba09a417b6b83fb5c00141__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call(
        __int64 a1,
        CExternalEffectGraph::CGraphRenderingContext **a2)
{
  CExternalEffectGraph::CGraphRenderingContext *v2; // rbx
  int v3; // eax
  __m128 *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8

  v2 = *a2;
  CExternalEffectGraph::CGraphRenderingContext::SetOutputToCurrentTarget(*a2);
  v3 = *((_DWORD *)v2 + 9);
  v4 = *(__m128 **)v2;
  *((_DWORD *)v2 + 9) = -1;
  *((_DWORD *)v2 + 8) = v3;
  CDrawingContext::PopLayer(v4, v5, v6);
  return 0LL;
}
