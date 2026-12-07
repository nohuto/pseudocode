/*
 * XREFs of ?ApplyIsDoubleSidedToSpectreResource@CScenePbrMaterial@@AEAAXPEAUISpectreMaterial@@@Z
 * Callers:
 *     ?IntializeSpectreResource@CScenePbrMaterial@@MEAAXPEAUISpectreMaterial@@PEA_N@Z
 *     ?SetIsDoubleSided@?$CScenePbrMaterialGeneratedT@VCScenePbrMaterial@@VCSceneMaterial@@@@QEAAJ_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScenePbrMaterial::ApplyIsDoubleSidedToSpectreResource(
        CScenePbrMaterial *this,
        struct ISpectreMaterial *a2)
{
  __int64 v2; // rax
  struct ISpectreMaterial *v3; // r8

  v2 = *(_QWORD *)a2;
  v3 = a2;
  LOBYTE(a2) = *((_BYTE *)this + 116);
  (*(void (__fastcall **)(struct ISpectreMaterial *, struct ISpectreMaterial *))(v2 + 56))(v3, a2);
}
