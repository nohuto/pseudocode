/*
 * XREFs of std::_Func_impl_no_alloc__lambda_c8bdd275e743d83e5e3676893aa9bea6__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 * Callers:
 *     ?Render@CExternalEffectGraph@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@PEAU3@@Z
 * Callees:
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_c8bdd275e743d83e5e3676893aa9bea6__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  int v4; // eax

  v3 = *(_QWORD *)a2;
  v4 = *(_DWORD *)(*(_QWORD *)a2 + 36LL);
  *(_DWORD *)(v3 + 36) = -1;
  *(_DWORD *)(v3 + 32) = v4;
  CDrawingContext::PopLayer(*(__m128 **)v3, a2, a3);
  return 0LL;
}
