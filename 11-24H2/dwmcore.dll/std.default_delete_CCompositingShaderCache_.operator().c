/*
 * XREFs of ??R?$default_delete@VCCompositingShaderCache@@@std@@QEBAXPEAVCCompositingShaderCache@@@Z
 * Callers:
 *     ?EnsureCache@CCompositingShaderCache@@SAJPEAPEAV1@@Z
 *     _dynamic_atexit_destructor_for__g_spCompositingShaderCache___0
 * Callees:
 *     ??1CCompositingShaderCache@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CCompositingShaderCache>::operator()(__int64 a1, CCompositingShaderCache *a2)
{
  if ( a2 )
  {
    CCompositingShaderCache::~CCompositingShaderCache(a2);
    operator delete(a2);
  }
}
