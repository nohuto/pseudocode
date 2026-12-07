/*
 * XREFs of ??R?$default_delete@VCCompiledEffectCache@@@std@@QEBAXPEAVCCompiledEffectCache@@@Z
 * Callers:
 *     ??1?$unique_ptr@VCCompiledEffectCache@@U?$default_delete@VCCompiledEffectCache@@@std@@@std@@QEAA@XZ
 *     ?Compile_WorkerThread@CEffectCompilationTask@@AEAAXXZ
 * Callees:
 *     ??1CCompiledEffectCache@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CCompiledEffectCache>::operator()(__int64 a1, CCompiledEffectCache *a2)
{
  if ( a2 )
  {
    CCompiledEffectCache::~CCompiledEffectCache(a2);
    operator delete(a2);
  }
}
