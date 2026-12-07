/*
 * XREFs of ??4?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 * Callers:
 *     ?Insert@?$CQueue@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@AEAAJ_NV?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@Z
 *     ?Remove@?$CQueue@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@AEAA?AV?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@_NPEAI@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VSharedData@CPolygonShape@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CEffectCompilationTask **__fastcall Microsoft::WRL::ComPtr<CManipulationFrame>::operator=(
        CEffectCompilationTask **a1,
        CEffectCompilationTask **a2)
{
  CEffectCompilationTask *v2; // rdi
  CEffectCompilationTask *v4; // rcx
  CEffectCompilationTask *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v6 = *a2;
    Microsoft::WRL::ComPtr<CPolygonShape::SharedData>::InternalAddRef(&v6);
    v4 = *a1;
    *a1 = v2;
    if ( v4 )
    {
      (*(void (__fastcall **)(CEffectCompilationTask *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  return a1;
}
