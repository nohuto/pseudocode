/*
 * XREFs of ?Complete_RenderThread@CEffectCompilationTask@@AEAAXXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ?OnCompilationCompleted@CCompiledEffectTemplate@@QEAAJXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall CEffectCompilationTask::Complete_RenderThread(CEffectCompilationTask *this)
{
  __int64 v1; // rsi

  v1 = 0LL;
  for ( *((_BYTE *)this + 96) = 1; (unsigned int)v1 < *((_DWORD *)this + 12); v1 = (unsigned int)(v1 + 1) )
  {
    CCompiledEffectTemplate::OnCompilationCompleted(*(CCompiledEffectTemplate **)(*((_QWORD *)this + 3) + 8 * v1));
  }
  *((_DWORD *)this + 12) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 24, 8u);
}
