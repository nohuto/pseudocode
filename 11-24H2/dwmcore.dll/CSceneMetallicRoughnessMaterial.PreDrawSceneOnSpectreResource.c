/*
 * XREFs of ?PreDrawSceneOnSpectreResource@CSceneMetallicRoughnessMaterial@@MEAAXPEAUISpectreMaterial@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ?ApplyInputToSpectreResource@CScenePbrMaterial@@IEAAXPEAUISpectreMaterial@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVCSceneSurfaceMaterialInput@@@Z
 *     ?PreDrawSceneOnSpectreResource@CScenePbrMaterial@@MEAAXPEAUISpectreMaterial@@@Z
 */

void __fastcall CSceneMetallicRoughnessMaterial::PreDrawSceneOnSpectreResource(
        CSceneMetallicRoughnessMaterial *this,
        struct ISpectreMaterial *a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rax
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  CScenePbrMaterial::PreDrawSceneOnSpectreResource(this, a2);
  v4 = *((_QWORD *)this + 22);
  v5 = std::string::string(v8, "Material/DiffuseTexture");
  CScenePbrMaterial::ApplyInputToSpectreResource((__int64)this, (__int64)a2, (__int64)v5, v4);
  v6 = *((_QWORD *)this + 23);
  v7 = std::string::string(v8, "Material/SpecularTexture");
  CScenePbrMaterial::ApplyInputToSpectreResource((__int64)this, (__int64)a2, (__int64)v7, v6);
}
