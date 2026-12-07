/*
 * XREFs of ??1?$CQueue@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__CManipulationManager::s_InputQueue__
 * Callees:
 *     ?Remove@?$CQueue@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@AEAA?AV?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@_NPEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>::~CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>(
        __int64 a1)
{
  CEffectCompilationTask *v2; // rcx
  bool v3; // di
  __int64 v4; // rax
  CEffectCompilationTask *v5; // [rsp+30h] [rbp+8h] BYREF

  do
  {
    CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>::Remove(a1, &v5, 1, 0LL);
    v2 = v5;
    v3 = v5 != 0LL;
    if ( v5 )
    {
      v4 = *(_QWORD *)v5;
      v5 = 0LL;
      (*(void (__fastcall **)(CEffectCompilationTask *))(v4 + 8))(v2);
    }
  }
  while ( v3 );
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}
